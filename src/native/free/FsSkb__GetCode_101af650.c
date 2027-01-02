/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af650 */
#define XI_TYPED
#include "FsSkb__GetCode_101af650.h"
#include "FsSjisToAscii_101b4450.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"

uint32_t FsSkb__GetCode(uint32_t pnx_entry, struct o_101af650_1 *self, struct o_10004ed0_0 *arg2, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    struct o_101af650_9 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101af65b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101af663;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101af66b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101af671;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_101af674;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101af683;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101af696;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101af6a5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101af6a9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101af6be;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101af6d0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101af6e3;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    *out_edx = arg_0x4;
    t1 = arg_0x4;
    t2 = ((struct o_101af650_9 *)FsSkb__GetCurrentKeyTableData((struct o_101aebe0_0 *)self));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
E_101af65b:;
    if (eax == 0)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6e3;
    }
E_101af663:;
    if (arg2 == 0)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6e3;
    }
E_101af66b:;
    if (((struct o_101af650_v60 *)eax)->f_8 == 1u)
    {
        goto L_101af6d0;
    }
    ecx = ((struct o_101af650_v60 *)eax)->f_8 - 1u;
E_101af671:;
    if (ecx != 1u)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6e3;
    }
E_101af674:;
    if (((uint8_t)arg_0xc) == 0u)
    {
        esi = ((uint32_t)in_esi & 0xffff0000u) | (*(uint16_t *)((unsigned char *)(*((uintptr_t *)eax)) - 16 + ((int32_t)((uint32_t)edx)) * 2));
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6be;
    }
    esi = ((uint32_t)in_esi & 0xffff0000u) | (*(uint16_t *)((unsigned char *)(*((uintptr_t *)eax)) - 16 + ((int32_t)((uint32_t)edx)) * 2));
    eax = ((uint32_t)(*((uintptr_t *)eax)) & 0xffffff00u) | ((uint8_t)arg_0xc);
E_101af683:;
    l_c.f_0 = (uintptr_t)(&arg_at_c);
    l_10.f_0 = (uint32_t)((uint16_t)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg_at_c);
    t4 = FsSjisToAscii((*out_eax), (uint16_t)esi, (uintptr_t)(&arg_at_c));
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_101af696:;
    t6 = (uint8_t)arg_0xc;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
    if (((uint8_t)t6) != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_101af6e3;
    }
E_101af6a5:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_101af6be;
    }
E_101af6a9:;
    t7 = (uint8_t)arg_0x4;
    arg2->f_0 = t7;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return 1u;
L_101af6be:;
E_101af6be:;
    arg2->f_0 = (uint32_t)((uint16_t)esi);
    *out_esi = loc_4;
    *out_edi = loc_8;
    return 2u;
L_101af6d0:;
E_101af6d0:;
    t8 = (uint32_t)((int8_t)(*(uint8_t *)(edx + ((struct o_10004ed0_0 *)eax)->f_0 - 8)));
    arg2->f_0 = t8;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_101af6e3:;
E_101af6e3:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    return 0u;
}

#undef arg_at_c
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__GetCode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) FsSkb__GetCode(((a0) == 0x101af65bu ? 1u : (a0) == 0x101af663u ? 2u : (a0) == 0x101af66bu ? 3u : (a0) == 0x101af671u ? 4u : (a0) == 0x101af674u ? 5u : (a0) == 0x101af683u ? 6u : (a0) == 0x101af696u ? 7u : (a0) == 0x101af6a5u ? 8u : (a0) == 0x101af6a9u ? 9u : (a0) == 0x101af6beu ? 10u : (a0) == 0x101af6d0u ? 11u : (a0) == 0x101af6e3u ? 12u : 0u), (struct o_101af650_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
