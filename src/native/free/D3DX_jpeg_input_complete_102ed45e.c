/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed45e */
#define XI_TYPED
#include "D3DX_jpeg_input_complete_102ed45e.h"

uint32_t D3DX_jpeg_input_complete(uint32_t pnx_entry, struct o_102ed45e_1 *arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed46d;
        case 2:
            eax = in_eax;
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed474;
        case 3:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed48b;
        default:
            break;
    }
E_102ed45e:;
    if (((int32_t)arg1->f_10) < 200)
    {
        goto L_102ed474;
    }
    eax = arg1->f_10;
E_102ed46d:;
    if (((int32_t)eax) <= 210)
    {
        edx = in_edx;
        goto L_102ed48b;
    }
L_102ed474:;
E_102ed474:;
    arg1->f_0->f_14 = 0x12u;
    t1 = arg1->f_10;
    arg1->f_0->f_18 = t1;
    *out_edx = in_edx;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
L_102ed48b:;
E_102ed48b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)arg1->f_18c & 0xffffff00u) | ((struct o_101ce7a0_v328 *)arg1->f_18c)->f_11;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_input_complete(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) D3DX_jpeg_input_complete(((a0) == 0x102ed46du ? 1u : (a0) == 0x102ed474u ? 2u : (a0) == 0x102ed48bu ? 3u : 0u), (struct o_102ed45e_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
