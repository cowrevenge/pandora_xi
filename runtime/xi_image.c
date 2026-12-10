/* runtime/xi_image.c - the standalone x64 DLL's own image facts.
 *
 * NOT a unit. It lives outside src/native/ on purpose: tools/build.py counts every .c under
 * src/native as a function of FFXiMain (the board's denominator), and this file implements none of the
 * game - it holds two numbers the loader sets. If it were in src/native it would be counted as a
 * function that is neither native-by-rewriting nor judged, and the board would be a little bit wrong
 * forever.
 *
 * WHY THESE SYMBOLS EXIST AT ALL. A native unit may read the base of the guest memory window (XI_BASE,
 * which is rt_guest_base) and the delta between where the image wanted to load and where it did
 * (XI_RD, which is rt_reloc_delta - see src/native/include/xi_native.h, where both are documented and
 * kept deliberately distinct). In the 32-bit judge harness those are provided by the vendor's own
 * runtime (vendor/runtime/runtime.c), which the prover links; a native unit there gets the real values.
 * Our standalone DLL links only our own objects, so the DLL needs its own definitions - which is what
 * this file is. Without it the x64 build compiles and then dies at the link with
 * `lld-link: error: undefined symbol: rt_reloc_delta`, which is exactly what happened the first time a
 * rule emitted `switch (t1 - XI_RD)`.
 *
 * WHY ZERO IS THE HONEST STARTING VALUE, NOT A PLACEHOLDER. Both bases are 0 when nothing has been
 * relocated: the vendor computes `rt_reloc_delta = runtime_base - rt_image_base`, so a PE that loaded at
 * its preferred base has delta 0, and the guest window collapses to 0 on a build without RT_GUEST_WINDOW.
 * The DAT/image loader (the step that reads the file bytes and fills types/FIXUPS.csv) is the thing that
 * will put real values here, and it is listed as NOT STARTED on the board. Until then this is a defined
 * value with a documented meaning, not a stub pretending to work: if a unit is ever graded against a
 * rebased image without the loader having run, the judge sees the difference and the row fails.
 */

#include <stdint.h>

/* The difference between the image's preferred load address and the address it actually loaded at.
 * XI_RD reads this. 0 = loaded where it wanted to be. */
uint32_t rt_reloc_delta = 0u;

/* The base of the reserved guest window. XI_BASE reads this, and only when the build asks for a
 * window (RT_GUEST_WINDOW); a build without it treats guest addresses as host addresses, so the
 * symbol is defined here anyway to keep the two configurations linkable from one source. */
unsigned char *rt_guest_base = (unsigned char *)0;
