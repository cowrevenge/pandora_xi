/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d240 */
#define XI_TYPED
#include "FontGlyphCache_create_1025d240.h"
#include "Allocator_Generic_10311bfb.h"
#include "FontGlyphCache_Construct_1025cb10.h"

struct o_1025daf0_v5 **FontGlyphCache_create(void *self, uintptr_t arg1, uintptr_t arg2, struct o_10002480_v54 *arg3, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_edx = in_edx;
        t1 = (XI_AT(-8) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    if (t1 == 0)
    {
        goto L_1025d265;
    }
    eax = t1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-16) FontGlyphCache_Construct(0u, (struct o_1025cb10_1 *)eax, arg1, arg2, (struct o_1025cb10_4 *)arg3, in_df, reg_ebp, reg_ebx, reg_edi, arg2, reg_esi, reg_ebp, (struct o_1025cb10_1 *)reg_ebx, reg_edi, (struct o_1025cb10_14 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return (struct o_1025daf0_v5 **)t2;
L_1025d265:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) FontGlyphCache_create((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10002480_v54 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11))))
