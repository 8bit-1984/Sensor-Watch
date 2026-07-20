/*
 * MIT License
 *
 * Copyright (c) 2022 Joey Castillo
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 */

#ifndef JOHANNES_FACE_H_
#define JOHANNES_FACE_H_

/*
 * HELLO THERE FACE
 *
 * A simple demo that displays the word "Hello" and then the word "there",
 * on an endless loop. Press ALARM to pause or resume the animation.
 */

#include "movement.h"

typedef struct {
    uint8_t current_word;
    bool animating;
} johannes_face_state_t;

void johannes_face_setup(movement_settings_t *settings, uint8_t watch_face_index, void ** context_ptr);
void johannes_face_activate(movement_settings_t *settings, void *context);
bool johannes_face_loop(movement_event_t event, movement_settings_t *settings, void *context);
void johannes_face_resign(movement_settings_t *settings, void *context);

#define johannes_face ((const watch_face_t){ \
    johannes_face_setup, \
    johannes_face_activate, \
    johannes_face_loop, \
    johannes_face_resign, \
    NULL, \
})

#endif // JOHANNES_FACE_H_
