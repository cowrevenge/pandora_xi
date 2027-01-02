/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203350 */
#define XI_TYPED
#include "YkWndPartyLoots_OnOK_10203350.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uintptr_t YkWndPartyLoots_OnOK(void *self, uint32_t arg1, struct o_10004f10_18 *arg2, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(arg1, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_102033ac;
    }
    eax = t1;
    edx = t2;
    edi = t1;
    ebx = in_ebx;
L_1020336b:;
    ecx = (uint32_t)edi + 2u;
    esi = (uintptr_t)arg2;
L_10203370:;
    if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
        cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_10203398;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)edx) == 0u)
    {
        goto L_10203394;
    }
    if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
        cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_10203398;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)edx) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10203370;
    }
L_10203394:;
    ecx = 0u;
L_1020339d:;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_102033b5;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        edi = t3;
        goto L_1020336b;
    }
    edx = t4;
L_102033ac:;
    *out_edx = edx;
    return 0u;
L_10203398:;
    ecx = ((-cf) + 1u) - cf;
    goto L_1020339d;
L_102033b5:;
    *out_edx = edx;
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLoots_OnOK(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndPartyLoots_OnOK((void *)(uintptr_t)(a0), (a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
