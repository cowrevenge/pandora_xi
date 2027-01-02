/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10128950 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMsgWinData_fn_10128950_10128950.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

void CTkMsgWinData_fn_10128950(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, struct o_10128950_3 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10128950_9 *machine_ebx, struct o_10126bc0_v17 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10128968;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128972;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128981;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1012898e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1012899d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_101289b2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_101289e4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a06;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a09;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a0e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a13;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a43;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a52;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a63;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a67;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a75;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10128a83;
        default:
            break;
    }
    if (arg3->a_0[0].f_0_1 == 0u)
    {
        goto L_10128a83;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | arg3->a_0[0].f_0_1;
E_10128968:;
    eax = 0u;
    ebx = (uintptr_t)(&((struct o_10128950_13 *)arg_0x4)->a_0[0].f_4_4);
    esi = 0u;
    edi = (uintptr_t)((struct o_10128950_13 *)arg_0x4);
    loc_4 = 0u;
L_10128972:;
E_10128972:;
    if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) != 0x7fu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        ebp = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        goto L_10128a09;
    }
    ebp = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
E_10128981:;
    if ((((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg3 + 1 + ((int32_t)((uint32_t)eax)))))) + 5u) > 0x3du)
    {
        ecx = ((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg3 + 1 + ((int32_t)((uint32_t)eax)))))) + 5u;
        goto L_10128a06;
    }
    ecx = ((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg3 + 1 + ((int32_t)((uint32_t)eax)))))) + 5u;
E_1012898e:;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 1:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 60:
            goto L_1012899d;
        case 57:
            ;
        case 58:
            ;
        case 59:
            edx = 1u;
            goto L_101289b2;
        case 61:
            goto L_101289e4;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            goto L_10128a06;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1012899d:;
E_1012899d:;
    ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = esi;
    ((struct o_10128950_v130 *)ebx)->a_0[0].f_0_2 = (uint16_t)((struct o_100af180_3 *)ebp)->f_0_2;
    ecx = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
L_10128a52:;
E_10128a52:;
    *((uint16_t *)ecx) = (uint16_t)0x404u;
    eax = (uint32_t)eax + 2u;
    ebx = (uint32_t)ebx + 8u;
    esi = (uint32_t)esi + 2u;
    edi = (uint32_t)edi + 8u;
L_10128a63:;
E_10128a63:;
    loc_4 = eax;
L_10128a67:;
E_10128a67:;
    if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) != 0u)
    {
        goto L_10128972;
    }
E_10128a75:;
    *(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg2;
    return;
L_101289b2:;
E_101289b2:;
    ((struct o_10128950_v149 *)edi)->f_0_4 = esi;
    t2 = ((struct o_100c3060_3 *)ebp)->f_0_2;
    ((struct o_10128950_v152 *)ebx)->f_0_2 = (uint16_t)((uint16_t)t2);
    ((struct o_10128950_v152 *)ebx)->f_2_1 = (uint8_t)((struct o_100c3060_3 *)ebp)->f_2_1;
    *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (uint16_t)0x404u;
    *(uint8_t *)((unsigned char *)arg2 + 2 + ((int32_t)((uint32_t)esi))) = (uint8_t)4u;
    eax = (uint32_t)eax + 3u;
    ecx = arg2;
    ebx = (uintptr_t)((((struct o_10128950_v152 *)ebx) + (1)));
    esi = (uint32_t)esi + 3u;
    edi = (uintptr_t)((((struct o_10128950_v149 *)edi) + (1)));
    goto L_10128a63;
L_101289e4:;
E_101289e4:;
    ((struct o_10128950_v149 *)edi)->f_0_4 = esi;
    ((struct o_10128950_v152 *)ebx)->f_0_4 = ((struct o_10004ed0_0 *)ebp)->f_0;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = 0x4040404u;
    eax = (uint32_t)eax + 4u;
    ecx = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    ebx = (uintptr_t)((((struct o_10128950_v152 *)ebx) + (1)));
    esi = (uint32_t)esi + 4u;
    edi = (uintptr_t)((((struct o_10128950_v149 *)edi) + (1)));
    goto L_10128a63;
L_10128a06:;
E_10128a06:;
    eax = (uint32_t)eax + 1u;
    goto L_10128a63;
L_10128a09:;
E_10128a09:;
    if (((uint8_t)ecx) == 0x1eu)
    {
        goto L_10128a43;
    }
E_10128a0e:;
    if (((uint8_t)ecx) == 0x1fu)
    {
        goto L_10128a43;
    }
E_10128a13:;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg3;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (char_is_double_byte_lead(ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    arg_0x4 = t3;
    fn_10312090((struct o_10001520_v178 *)(((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))), ebp, t3, arg2, (*out_edx), out_edx);
    t5 = (uint32_t)loc_4 + (uint32_t)arg_0x4;
    eax = t5;
    ecx = t5;
    esi = (uint32_t)esi + (uint32_t)arg_0x4;
    loc_4 = t5;
    goto L_10128a67;
L_10128a43:;
E_10128a43:;
    ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = esi;
    ((struct o_10128950_v130 *)ebx)->a_0[0].f_0_2 = (uint16_t)((struct o_100af180_3 *)ebp)->f_0_2;
    ecx = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    goto L_10128a52;
L_10128a83:;
E_10128a83:;
    ((struct o_10126c60_v279 *)arg2)->a_0[0].f_0_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uintptr_t)arg3;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10128950(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) CTkMsgWinData_fn_10128950(((a0) == 0x10128968u ? 1u : (a0) == 0x10128972u ? 2u : (a0) == 0x10128981u ? 3u : (a0) == 0x1012898eu ? 4u : (a0) == 0x1012899du ? 5u : (a0) == 0x101289b2u ? 6u : (a0) == 0x101289e4u ? 7u : (a0) == 0x10128a06u ? 8u : (a0) == 0x10128a09u ? 9u : (a0) == 0x10128a0eu ? 10u : (a0) == 0x10128a13u ? 11u : (a0) == 0x10128a43u ? 12u : (a0) == 0x10128a52u ? 13u : (a0) == 0x10128a63u ? 14u : (a0) == 0x10128a67u ? 15u : (a0) == 0x10128a75u ? 16u : (a0) == 0x10128a83u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10128950_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10128950_9 *)(uintptr_t)(a9), (struct o_10126bc0_v17 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
