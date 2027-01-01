/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e87d1 */
#define XI_TYPED
#include "CD3DXRenderToSurface_OnLostDevice_102e87d1.h"

uint32_t CD3DXRenderToSurface_OnLostDevice(uint32_t pnx_entry, struct o_102e87d1_1 *arg1, struct o_100030c0_v5 **in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e87e0;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e87e9;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e87f0;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e87f9;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8800;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8809;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8810;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8819;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8820;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8829;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8830;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e8840;
        default:
            break;
    }
E_102e87d1:;
    if (arg1->f_20 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_20;
    E_102e87e0:;
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t1 = (uint32_t)(*out_edx);
        arg1->f_20 = 0;
        edx = t1;
    }
E_102e87e9:;
    if (arg1->f_24 != 0)
    {
        eax = (uintptr_t)arg1->f_24;
    E_102e87f0:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t2 = (uint32_t)(*out_edx);
        arg1->f_24 = 0;
        edx = t2;
    }
E_102e87f9:;
    if (arg1->f_28 != 0)
    {
        eax = (uintptr_t)arg1->f_28;
    E_102e8800:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (uint32_t)(*out_edx);
        arg1->f_28 = 0;
        edx = t3;
    }
E_102e8809:;
    if (arg1->f_2c != 0)
    {
        eax = (uintptr_t)arg1->f_2c;
    E_102e8810:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t4 = (uint32_t)(*out_edx);
        arg1->f_2c = 0;
        edx = t4;
    }
E_102e8819:;
    if (arg1->f_30 != 0)
    {
        eax = (uintptr_t)arg1->f_30;
    E_102e8820:;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        arg1->f_30 = 0;
    }
E_102e8829:;
    if (arg1->f_38 != 0u)
    {
        ecx = arg1->f_38;
    E_102e8830:;
        t5 = (uintptr_t)arg1->f_8;
        XI_CALL_AT(-8, (uintptr_t)(*arg1->f_8)->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t5, (uintptr_t)ecx);
        arg1->f_38 = 0u;
    }
E_102e8840:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_OnLostDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CD3DXRenderToSurface_OnLostDevice(((a0) == 0x102e87e0u ? 1u : (a0) == 0x102e87e9u ? 2u : (a0) == 0x102e87f0u ? 3u : (a0) == 0x102e87f9u ? 4u : (a0) == 0x102e8800u ? 5u : (a0) == 0x102e8809u ? 6u : (a0) == 0x102e8810u ? 7u : (a0) == 0x102e8819u ? 8u : (a0) == 0x102e8820u ? 9u : (a0) == 0x102e8829u ? 10u : (a0) == 0x102e8830u ? 11u : (a0) == 0x102e8840u ? 12u : 0u), (struct o_102e87d1_1 *)(uintptr_t)(a1), (struct o_100030c0_v5 **)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
