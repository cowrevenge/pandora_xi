/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108600 */
#define XI_TYPED
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Free_10108a50.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "fn_10312eed_10312eed.h"

uintptr_t GNHeap_free_filled(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010860a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108637;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108642;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108647;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010864c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108654;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108656;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010865e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108664;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010866b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010866f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108677;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108679;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010867f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108684;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108687;
        default:
            break;
    }
E_10108600:;
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10108687;
    }
E_1010860a:;
    t1 = (*(uint16_t *)((unsigned char *)arg1 - 2)) - 8u;
    t2 = *(uint32_t *)((unsigned char *)arg1 - 8);
    edi = arg1;
    eax = 0xafafafafu;
    ecx = t1 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = arg1 - 8u;
    t3 = (uint32_t)(XI_AT(-20) NetCellFont_Free(t2, arg1 - 8u, 0u, 0u, edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = t2;
E_10108637:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (NetCellFont_GetNextBlock((struct o_10108870_0 *)((struct o_10108600_v129 *)esi), (uintptr_t)(&((struct o_10108600_v129 *)esi)->f_14), out_eax), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    edi = (uintptr_t)(&((struct o_10108600_v129 *)esi)->f_14);
E_10108642:;
    if (eax != 0)
    {
        goto L_10108687;
    }
E_10108647:;
    if (((struct o_100013c0_t3 *)edi)->f_0 != 0u)
    {
        goto L_10108687;
    }
E_1010864c:;
    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
    {
        ecx = (uintptr_t)((struct o_100013c0_t3 *)esi);
        edx = ((struct o_100013c0_t3 *)esi)->f_0;
    }
    else
    {
        edx = ((struct o_100013c0_t3 *)esi)->f_0;
    E_10108654:;
        eax = edx;
    L_10108656:;
    E_10108656:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
            goto L_10108656;
        }
        ecx = (uintptr_t)((struct o_100013c0_t3 *)eax);
    E_1010865e:;
        t7 = ((struct o_1000d400_0 *)esi)->f_4;
        ((struct o_1000d400_0 *)edx)->f_4 = t7;
    }
E_10108664:;
    if (((struct o_10005a40_v7208 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)esi)->f_4;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)esi)->f_4;
    E_1010866b:;
        t8 = ((struct o_100013c0_t3 *)esi)->f_0;
        ((struct o_100013c0_t3 *)eax)->f_0 = t8;
        edx = t8;
    }
E_1010866f:;
    if (((struct o_100057d0_v234 *)ecx)->f_c == 0u)
    {
        ecx = ((struct o_100057d0_v234 *)ecx)->f_c;
        loc_c = esi;
        goto L_1010867f;
    }
    ecx = ((struct o_100057d0_v234 *)ecx)->f_c;
E_10108677:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10108679:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1010867f:;
E_1010867f:;
    *out_eax = eax;
    t11 = (XI_AT(-16) fn_10312eed((void *)ecx, loc_c, 0u, 0u, edi, edx, esi, 0, out_eax, out_ecx, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10108684:;
L_10108687:;
E_10108687:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNHeap_free_filled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) GNHeap_free_filled(((a0) == 0x1010860au ? 1u : (a0) == 0x10108637u ? 2u : (a0) == 0x10108642u ? 3u : (a0) == 0x10108647u ? 4u : (a0) == 0x1010864cu ? 5u : (a0) == 0x10108654u ? 6u : (a0) == 0x10108656u ? 7u : (a0) == 0x1010865eu ? 8u : (a0) == 0x10108664u ? 9u : (a0) == 0x1010866bu ? 10u : (a0) == 0x1010866fu ? 11u : (a0) == 0x10108677u ? 12u : (a0) == 0x10108679u ? 13u : (a0) == 0x1010867fu ? 14u : (a0) == 0x10108684u ? 15u : (a0) == 0x10108687u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
