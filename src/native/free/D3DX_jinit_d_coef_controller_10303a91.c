/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303a91 */
#define XI_TYPED
#include "D3DX_jinit_d_coef_controller_10303a91.h"

/* not converted yet: D3DX_jround_up */
#ifdef XI_JUDGE32
#include "D3DX_jround_up_102f58dd.h"
#ifdef XI_STACK
#define D3DX_jround_up(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(D3DX_jround_up)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define D3DX_jround_up(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(D3DX_jround_up)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t D3DX_jround_up(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define D3DX_jround_up(sp, ...) (D3DX_jround_up)(__VA_ARGS__)
#endif
void D3DX_jinit_d_coef_controller(uint32_t pnx_entry, void *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10303a91_6 *machine_ebx, struct o_10303a91_7 *machine_edi, struct o_10303a91_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10303a91_6 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10303a91_6 *l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    struct o_10303a91_10 *t1;
    struct o_101c7ed0_t3 *t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t *t19;
    struct o_101c7ed0_t3 *t2;
    struct o_101c7ed0_t3 *t20;
    uintptr_t t21;
    struct o_10303a91_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303acf;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303add;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303ae6;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303af3;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303af6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303b36;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303b39;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303b4f;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303b66;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303b73;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10303b84;
        default:
            break;
    }
E_10303a91:;
    t1 = ((struct o_10303a91_10 *)arg_0x4);
    *out_eax = (uintptr_t)((struct o_10303a91_10 *)arg_0x4)->f_4;
    *out_edx = in_edx;
    t2 = ((struct o_10303a91_10 *)arg_0x4)->f_4;
    t3 = (struct o_10303a91_t3 *)((struct o_10303a91_t3 *)(XI_CALL_AT(-20, (uintptr_t)t2->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x74u)));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    t1->f_184 = (uintptr_t)t3;
    t6 = arg_0x8;
    t3->f_0 = (uintptr_t)c_10302f64;
    t3->f_8 = (uintptr_t)c_10303a56;
    t3->f_70 = 0u;
    if (((uint8_t)t6) == 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = (uintptr_t)t3;
        esi = (uintptr_t)t1;
    E_10303b4f:;
        *out_eax = (uintptr_t)((struct o_10303a91_v76 *)esi)->f_4;
        t20 = ((struct o_10303a91_v76 *)esi)->f_4;
        t21 = XI_CALL_AT(-20, (uintptr_t)t20->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)((struct o_10303a91_v76 *)esi), (uintptr_t)1u, (uintptr_t)0x500u);
        eax = t21;
        ecx = (uint32_t)ebx + 0x20u;
        edx = 0xau;
    L_10303b66:;
    E_10303b66:;
        *((uintptr_t *)ecx) = eax;
        if (edx != 1u)
        {
            eax = (uint32_t)eax + 0x80u;
            ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
            edx = edx - 1u;
            goto L_10303b66;
        }
        edx = edx - 1u;
    E_10303b73:;
        ((struct o_10303a91_v90 *)ebx)->f_4 = (uintptr_t)c_1030314e;
        ((struct o_10303a91_v90 *)ebx)->f_c = (uintptr_t)c_10302f74;
        ((struct o_10303a91_v90 *)ebx)->f_10 = 0u;
    }
    else
    {
        edx = t5;
        ebx = (uintptr_t)t3;
        esi = (uintptr_t)t1;
        loc_8 = (uintptr_t)t3;
    E_10303acf:;
        t7 = ((struct o_10303a91_v95 *)esi)->f_c4;
        t8 = ((struct o_10303a91_v95 *)esi)->f_20;
        arg_0x4 = 0u;
        if (((int32_t)t8) > 0)
        {
            eax = t7;
        E_10303add:;
            arg_0x8 = (uint32_t)((uint32_t)ebx + 0x48u);
            edi = ((uint32_t)eax) + 0xcu;
        L_10303ae6:;
        E_10303ae6:;
            if (((struct o_10303a91_v101 *)esi)->f_c8 == 0u)
            {
                eax = ((struct o_10303a91_v102 *)edi)->a_0[0].f_0;
                ecx = ((struct o_10303a91_v102 *)edi)->a_0[0].f_0;
            }
            else
            {
                eax = ((struct o_10303a91_v102 *)edi)->a_0[0].f_0;
                ecx = ((struct o_10303a91_v102 *)edi)->a_0[0].f_0;
            E_10303af3:;
                ecx = (uint32_t)ecx * 3u;
            }
        E_10303af6:;
            t9 = ((struct o_10303a91_v107 *)edi)->f_14;
            *out_eax = eax;
            *out_edx = edx;
            t10 = ((struct o_10303a91_v101 *)esi)->f_4;
            t11 = ((uint32_t)D3DX_jround_up(-16, t9, eax, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, eax));
            t12 = (uint32_t)(*out_edx);
            t13 = ((struct o_10303a91_v107 *)edi)[-1].f_50;
            t14 = ((struct o_10303a91_v107 *)edi)->f_10;
            *out_edx = t12;
            t15 = ((uint32_t)D3DX_jround_up(-20, t14, t13, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, t13));
            t16 = (uint32_t)(*out_edx);
            *out_edx = t16;
            t17 = XI_CALL_AT(-28, (uintptr_t)t10->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t13, (uintptr_t)((struct o_10303a91_v101 *)esi), (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)t15);
            t18 = (uint32_t)(*out_edx);
            t19 = ((uintptr_t *)arg_0x8);
            arg_0x8 = (uintptr_t)(t19 + (1));
            arg_0x4 = (uint32_t)((uint32_t)arg_0x4 + 1u);
            *t19 = t17;
            if (((int32_t)arg_0x4) < ((int32_t)((struct o_10303a91_v101 *)esi)->f_20))
            {
                edx = t18;
                edi = (uintptr_t)((((struct o_10303a91_v107 *)edi) + (1)));
                goto L_10303ae6;
            }
            edx = t18;
        E_10303b36:;
            ebx = (uintptr_t)((struct o_10303a91_6 *)loc_8);
        }
    E_10303b39:;
        ((struct o_10303a91_v159 *)ebx)->f_4 = (uintptr_t)c_10303151;
        ((struct o_10303a91_v159 *)ebx)->f_c = (uintptr_t)c_103032f0;
        ((struct o_10303a91_v159 *)ebx)->f_10 = (uintptr_t)(&((struct o_10303a91_v159 *)ebx)->p_48);
    }
E_10303b84:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef D3DX_jround_up
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_d_coef_controller(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) D3DX_jinit_d_coef_controller(((a0) == 0x10303acfu ? 1u : (a0) == 0x10303addu ? 2u : (a0) == 0x10303ae6u ? 3u : (a0) == 0x10303af3u ? 4u : (a0) == 0x10303af6u ? 5u : (a0) == 0x10303b36u ? 6u : (a0) == 0x10303b39u ? 7u : (a0) == 0x10303b4fu ? 8u : (a0) == 0x10303b66u ? 9u : (a0) == 0x10303b73u ? 10u : (a0) == 0x10303b84u ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10303a91_6 *)(uintptr_t)(a6), (struct o_10303a91_7 *)(uintptr_t)(a7), (struct o_10303a91_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
