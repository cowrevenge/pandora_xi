/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308545 */
#define XI_TYPED
#include "D3DX_inflate_blocks_new_10308545.h"

/* not converted yet: D3DX_inflate_blocks_reset */
#ifdef XI_JUDGE32
#include "D3DX_inflate_blocks_reset_103084da.h"
#ifdef XI_STACK
#define D3DX_inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (D3DX_inflate_blocks_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define D3DX_inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (D3DX_inflate_blocks_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void D3DX_inflate_blocks_reset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_inflate_blocks_reset(sp, ...) (D3DX_inflate_blocks_reset)(__VA_ARGS__)
#endif
uintptr_t D3DX_inflate_blocks_new(uint32_t pnx_entry, void *self, struct o_10308545_2 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_102f6fbf_v16 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    void *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_102f6fbf_v16 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_1030855e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_10308575;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_1030857e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_10308582;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_1030859a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_103085b1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_103085ce;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_103085cf;
        default:
            break;
    }
    t1 = arg1->f_28;
    *out_edx = in_edx;
    t2 = (struct o_102f6fbf_v16 *)((struct o_102f6fbf_v16 *)(XI_CALL_AT(-8, (uintptr_t)arg1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x40u)));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        edx = t4;
        goto L_1030857e;
    }
    eax = (uintptr_t)t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    edi = (uintptr_t)t2;
E_1030855e:;
    t5 = arg1->f_28;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = XI_CALL_AT(-8, (uintptr_t)arg1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)8u, (uintptr_t)0x5a0u);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    ((struct o_10278010_v855 *)edi)->f_24 = t6;
    if (t6 != 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10308582;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10308575:;
    t9 = arg1->f_28;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-8, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)edi);
    t10 = (uint32_t)(*out_edx);
    edx = t10;
L_1030857e:;
E_1030857e:;
    eax = 0u;
L_103085cf:;
E_103085cf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
L_10308582:;
E_10308582:;
    t11 = arg1->f_28;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t12 = XI_CALL_AT(-12, (uintptr_t)arg1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)1u, (uintptr_t)arg3);
    t13 = ((void *)(*out_ecx));
    t14 = (uint32_t)(*out_edx);
    ((struct o_10308545_v87 *)edi)->f_28 = t12;
    if (t12 != 0)
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    E_103085b1:;
        ((struct o_10308545_v93 *)edi)->f_0 = 0u;
        ((struct o_10308545_v93 *)edi)->f_2c = (uint32_t)(arg3 + (uint32_t)eax);
        ((struct o_10308545_v93 *)edi)->f_38 = arg2;
        {
            l_c.f_0 = in_ebx;
            l_8 = in_edi;
            pnx_callee_eax = (*out_eax);
            (D3DX_inflate_blocks_reset(-28, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_10308545_v93 *)edi), (uintptr_t)arg1, 0u, (uint32_t)(*out_ebx), (*out_edi), edx, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t22 = (uint32_t)(*out_edx);
        eax = (uintptr_t)((struct o_10308545_v93 *)edi);
        edx = t22;
    }
    else
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    E_1030859a:;
        t15 = (uint32_t)((struct o_10278010_v855 *)edi)->f_24;
        t16 = arg1->f_28;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t17 = XI_CALL_AT(-12, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)t15);
        t18 = (uintptr_t)((void *)(*out_ecx));
        t19 = (uint32_t)(*out_edx);
        t20 = arg1->f_28;
        *out_edx = t19;
        XI_CALL_AT(-20, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 2u, (uintptr_t)t20, (uintptr_t)((struct o_10278010_v855 *)edi));
        t21 = (uint32_t)(*out_edx);
        eax = 0u;
        edx = t21;
    }
E_103085ce:;
    goto L_103085cf;
    return 0u;
}

#undef D3DX_inflate_blocks_reset
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_blocks_new(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_inflate_blocks_new(((a0) == 0x1030855eu ? 1u : (a0) == 0x10308575u ? 2u : (a0) == 0x1030857eu ? 3u : (a0) == 0x10308582u ? 4u : (a0) == 0x1030859au ? 5u : (a0) == 0x103085b1u ? 6u : (a0) == 0x103085ceu ? 7u : (a0) == 0x103085cfu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_10308545_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_102f6fbf_v16 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
