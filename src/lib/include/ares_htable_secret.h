/* MIT License
 *
 * Copyright (c) The c-ares project and its contributors
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice (including the next
 * paragraph) shall be included in all copies or substantial portions of the
 * Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 *
 * SPDX-License-Identifier: MIT
 */
#ifndef __ARES__HTABLE_SECRET_H
#define __ARES__HTABLE_SECRET_H

/*! \addtogroup ares_htable Base HashTable Data Structure
 *
 * @{
 */

/*! Length in bytes of ares_htable_secret_t, the key length of SipHash */
#define ARES_HTABLE_SECRET_LEN 16

/*! Secret for hash tables whose string keys may come from outside.  A type of
 *  its own, so that a buffer of the wrong size doesn't compile. */
typedef struct {
  unsigned char bytes[ARES_HTABLE_SECRET_LEN]; /*!< Random bytes */
} ares_htable_secret_t;

/*! @} */

#endif /* __ARES__HTABLE_SECRET_H */
