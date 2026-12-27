/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eeb89 */
#define XI_TYPED
#include "D3DX_first_marker_102eeb89.h"

uintptr_t D3DX_first_marker(void *self, uintptr_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint8_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_102eeb89_1 *)arg1)->f_14->f_4 != 0)
    {
        ecx = (uintptr_t)self;
        ebx = ((struct o_102eeb89_1 *)arg1)->f_14->f_4;
        esi = (uintptr_t)((struct o_102eeb89_1 *)arg1)->f_14;
        edi = ((struct o_102eeb89_1 *)arg1)->f_14->f_0;
        goto L_102eebb0;
    }
    esi = (uintptr_t)((struct o_102eeb89_1 *)arg1)->f_14;
    *out_eax = arg1;
    t1 = XI_CALL_AT(0, (uintptr_t)((struct o_102eeb89_v6 *)esi)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_102eebc5;
    }
    ecx = arg1;
    ebx = ((struct o_102eeb89_v6 *)esi)->f_4;
    edi = ((struct o_102eeb89_v6 *)esi)->f_0;
L_102eebb0:;
    if (ebx != 1u)
    {
        edx = *edi;
        ebx = (uint32_t)ebx - 1u;
        edi = edi + (1);
        goto L_102eebd4;
    }
    edx = *edi;
    loc_8 = *edi;
    *out_eax = arg1;
    t2 = XI_CALL_AT(-24, (uintptr_t)((struct o_102eeb89_v19 *)esi)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    if (((uint8_t)t2) != 0u)
    {
        goto L_102eebc9;
    }
    eax = t2;
L_102eebc5:;
    eax = (uint32_t)eax & 0xffffff00u;
L_102eec1b:;
    return (uint32_t)eax;
L_102eebc9:;
    edx = loc_8;
    ebx = ((struct o_102eeb89_v19 *)esi)->f_4;
    edi = ((struct o_102eeb89_v19 *)esi)->f_0;
L_102eebd4:;
    if (edx != 0xffu)
    {
        ebx = (uint32_t)ebx - 1u;
        loc_8 = *edi;
        edi = edi + (1);
        goto L_102eebec;
    }
    ecx = *edi;
    ebx = (uint32_t)ebx - 1u;
    loc_8 = *edi;
    edi = edi + (1);
    if (ecx == 0xd8u)
    {
        goto L_102eec0e;
    }
L_102eebec:;
    ((struct o_102eeb89_1 *)arg1)->f_0->f_14 = 0x34u;
    ((struct o_102eeb89_1 *)arg1)->f_0->f_18 = edx;
    ((struct o_102eeb89_1 *)arg1)->f_0->f_1c = loc_8;
    XI_CALL_AT(-24, (uintptr_t)((struct o_102eeb89_1 *)arg1)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102eeb89_1 *)arg1)->f_0);
    ecx = loc_8;
L_102eec0e:;
    ((struct o_102eeb89_1 *)arg1)->f_178 = ecx;
    ((struct o_102eeb89_v19 *)esi)->f_0 = edi;
    ((struct o_102eeb89_v19 *)esi)->f_4 = ebx;
    eax = ((uint32_t)arg1 & 0xffffff00u) | 1u;
    goto L_102eec1b;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_first_marker(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_first_marker((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
