/* src/native/include/xi_native.h - what a native typed-C unit is allowed to include.
 *
 * A native unit has NO Guest*, no rd32/wr32, no sp0 slots, no g->: those are the things the board
 * counts (tools/build.py classify()). This header is the only bridge to the original binary that a
 * native unit may use, and each bridge is a pointer-width hazard by construction, so each one is
 * named here and listed in types/HAZARDS.csv when a unit uses it.
 */
#ifndef PANDORA_XI_NATIVE_H
#define PANDORA_XI_NATIVE_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>

/* A game global, addressed the way the binary addresses it. On the 32-bit judge build
 * (GUEST_BASE 0, RD 0 - see vendor runtime/guest.h) this is a real pointer. On 64 bit it is only
 * correct once the image is mapped at its preferred base, which is what the x64 link step is for;
 * until then the compiler is allowed to warn about exactly these, and the board counts them. */
typedef uint32_t xi_u32;
typedef uint16_t xi_u16;
typedef uint8_t xi_u8;

#define XI_GLOBAL(type, addr) (*(volatile type *)(uintptr_t)(uint32_t)(addr))
#define XI_CAST(type, addr)   ((type)(uintptr_t)(uint32_t)(addr))

/* Field access through a pointer we typed. Kept as a macro so a missing type is a compile error
   at the use site rather than a silent integer. */
#define XI_AT(type, addr) ((volatile type *)(uintptr_t)(uint32_t)(addr))

#endif /* PANDORA_XI_NATIVE_H */
