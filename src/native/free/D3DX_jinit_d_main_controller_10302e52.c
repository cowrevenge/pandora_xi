/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302e52 */
#define XI_TYPED
#include "D3DX_jinit_d_main_controller_10302e52.h"
#include "D3DX_alloc_funny_pointers_10302914.h"

void D3DX_jinit_d_main_controller(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *machine_ebx, void *machine_edi, struct o_10302e52_9 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10302e52_11 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_1010b790_v114 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1010b790_v114 *t2;
    struct o_10005a40_v6732 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_101f2bb0_v462 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302e7c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302e8b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302e97;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302ea0;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302eaf;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302ec1;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302ecc;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302edc;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302ee4;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302ee7;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10302f20;
        default:
            break;
    }
    t1 = ((struct o_10302e52_11 *)arg_0x4);
    *out_eax = (uintptr_t)((struct o_10302e52_11 *)arg_0x4)->f_4;
    *out_edx = in_edx;
    t2 = ((struct o_10302e52_11 *)arg_0x4)->f_4;
    t3 = (struct o_10005a40_v6732 *)XI_CALL_AT(-16, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x50u);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    t6 = (uint8_t)arg_0x8;
    t1->f_180 = (uintptr_t)t3;
    t3->f_0 = (uintptr_t)c_10302dea;
    if (((uint8_t)t6) == 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = (uintptr_t)t3;
        esi = (uintptr_t)t1;
    }
    else
    {
        ecx = t4;
        edx = t5;
        ebx = (uintptr_t)t3;
        esi = (uintptr_t)t1;
    E_10302e7c:;
        (*((struct o_101f2bb0_v462 **)esi))->f_14 = 4u;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_101f2bb0_v462 **)esi))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_101f2bb0_v462 **)esi));
        t7 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)((struct o_101f2bb0_v462 **)esi);
        edx = t7;
    }
E_10302e8b:;
    if (((struct o_10302e52_v91 *)esi)->f_19c->f_8 == 0u)
    {
    E_10302ec1:;
        t13 = ((struct o_10302e52_v92 *)esi)->f_114;
        arg_0x8 = t13;
        ecx = t13;
    }
    else
    {
        eax = (uintptr_t)((struct o_10302e52_v91 *)esi)->f_19c;
    E_10302e97:;
        if (((int32_t)((struct o_10302e52_v92 *)esi)->f_114) < 2)
        {
        E_10302ea0:;
            (*((struct o_101f2bb0_v462 **)esi))->f_14 = 0x2eu;
            *out_eax = (uintptr_t)(*((struct o_101f2bb0_v462 **)esi));
            *out_edx = (uint32_t)edx;
            t8 = *((struct o_101f2bb0_v462 **)esi);
            t9 = XI_CALL_AT(-16, (uintptr_t)t8->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_101f2bb0_v462 **)esi));
            t10 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = (uintptr_t)((struct o_101f2bb0_v462 **)esi);
            edx = t10;
        }
    E_10302eaf:;
        *out_esi = (uintptr_t)((struct o_10302e52_v108 *)esi);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-20) D3DX_alloc_funny_pointers(0u, (*out_ebx), (uint32_t)(*out_edi), (uint32_t)edx, (*out_esi), (struct o_10302914_5 *)(*out_ebx), (uint32_t)(*out_edi), (struct o_10302914_7 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t11 = (*out_edx);
        t12 = (uint32_t)((struct o_10302e52_v108 *)esi)->f_114 + 2u;
        arg_0x8 = t12;
        ecx = t12;
        edx = t11;
    }
E_10302ecc:;
    arg_0x4 = 0u;
    if (((int32_t)((struct o_10302e52_v129 *)esi)->f_20) > 0)
    {
        edi = ((struct o_10302e52_v129 *)esi)->f_c4;
    E_10302edc:;
        ebx = (uint32_t)ebx + 8u;
        edi = (uint32_t)edi + 0x24u;
    L_10302ee7:;
    E_10302ee7:;
        t14 = xi_divs(((uint32_t *)edi)[-6] * (*((uint32_t *)edi)), (uint32_t)((struct o_10302e52_v135 *)esi)->f_114);
        t15 = xi_mods(((uint32_t *)edi)[-6] * (*((uint32_t *)edi)), (uint32_t)((struct o_10302e52_v135 *)esi)->f_114);
        t16 = ((uint32_t *)edi)[-2] * (*((uint32_t *)edi));
        *out_eax = t16;
        *out_edx = (uintptr_t)((struct o_10302e52_v135 *)esi)->f_4;
        t17 = ((struct o_10302e52_v135 *)esi)->f_4;
        t18 = XI_CALL_AT(-16, (uintptr_t)t17->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10302e52_v135 *)esi), (uintptr_t)1u, (uintptr_t)t16, (uintptr_t)(t14 * (uint32_t)ecx));
        t19 = (*out_edx);
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
        *((uintptr_t *)ebx) = t18;
        if (((int32_t)arg_0x4) < ((int32_t)((struct o_10302e52_v135 *)esi)->f_20))
        {
            ebx = (uintptr_t)(((uintptr_t *)ebx) + (1));
            edi = (uintptr_t)(((uint32_t *)edi) + (21));
            goto L_10302ee4;
        }
        edx = t19;
    }
E_10302f20:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10302ee4:;
E_10302ee4:;
    ecx = arg_0x8;
    goto L_10302ee7;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_d_main_controller(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) D3DX_jinit_d_main_controller(((a0) == 0x10302e7cu ? 1u : (a0) == 0x10302e8bu ? 2u : (a0) == 0x10302e97u ? 3u : (a0) == 0x10302ea0u ? 4u : (a0) == 0x10302eafu ? 5u : (a0) == 0x10302ec1u ? 6u : (a0) == 0x10302eccu ? 7u : (a0) == 0x10302edcu ? 8u : (a0) == 0x10302ee4u ? 9u : (a0) == 0x10302ee7u ? 10u : (a0) == 0x10302f20u ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (void *)(uintptr_t)(a8), (struct o_10302e52_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
