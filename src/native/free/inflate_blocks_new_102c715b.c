/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c715b */
#define XI_TYPED
#include "inflate_blocks_new_102c715b.h"

/* not converted yet: inflate_blocks_reset */
#ifdef XI_JUDGE32
#include "inflate_blocks_reset_102c70f0.h"
#ifdef XI_STACK
#define inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (inflate_blocks_reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (inflate_blocks_reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void inflate_blocks_reset(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define inflate_blocks_reset(sp, ...) (inflate_blocks_reset)(__VA_ARGS__)
#endif
uintptr_t inflate_blocks_new(uint32_t pnx_entry, void *self, struct o_102c715b_2 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102c3d20_v12 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    void *t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_102c3d20_v12 *t2;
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
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c7175;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c718c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c7197;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c71ae;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c71c1;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c71c5;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c71e2;
        default:
            break;
    }
    t1 = arg1->f_28;
    *out_edx = in_edx;
    t2 = (struct o_102c3d20_v12 *)((struct o_102c3d20_v12 *)(XI_CALL_AT(-12, (uintptr_t)arg1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x40u)));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        goto L_102c71c1;
    }
    eax = (uintptr_t)t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    edi = (uintptr_t)t2;
E_102c7175:;
    t5 = arg1->f_28;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = XI_CALL_AT(-12, (uintptr_t)arg1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)8u, (uintptr_t)0x5a0u);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    ((struct o_102c715b_v46 *)edi)->f_24 = t6;
    if (t6 != 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_102c7197;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_102c718c:;
    t9 = arg1->f_28;
    XI_CALL_AT(-12, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)edi);
L_102c71c1:;
E_102c71c1:;
    eax = 0u;
L_102c71e2:;
E_102c71e2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102c7197:;
E_102c7197:;
    t10 = arg1->f_28;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t11 = XI_CALL_AT(-12, (uintptr_t)arg1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)arg3);
    t12 = ((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    ((struct o_102c715b_v73 *)edi)->f_28 = t11;
    if (t11 != 0)
    {
        eax = t11;
        ecx = (uintptr_t)t12;
        edx = t13;
        goto L_102c71c5;
    }
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_102c71ae:;
    t14 = (uint32_t)((struct o_102c715b_v46 *)edi)->f_24;
    t15 = arg1->f_28;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t16 = XI_CALL_AT(-12, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t15, (uintptr_t)t14);
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (uint32_t)(*out_edx);
    t19 = arg1->f_28;
    XI_CALL_AT(-20, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 2u, (uintptr_t)t19, (uintptr_t)((struct o_102c715b_v46 *)edi));
    goto L_102c71c1;
L_102c71c5:;
E_102c71c5:;
    ((struct o_102c715b_v97 *)edi)->f_0 = 0u;
    ((struct o_102c715b_v97 *)edi)->f_2c = (uint32_t)(arg3 + (uint32_t)eax);
    ((struct o_102c715b_v97 *)edi)->f_38 = arg2;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (inflate_blocks_reset(-28, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_102c715b_v97 *)edi), (uintptr_t)arg1, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    eax = (uintptr_t)((struct o_102c715b_v97 *)edi);
    goto L_102c71e2;
    return 0u;
}

#undef inflate_blocks_reset
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_blocks_new(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) inflate_blocks_new(((a0) == 0x102c7175u ? 1u : (a0) == 0x102c718cu ? 2u : (a0) == 0x102c7197u ? 3u : (a0) == 0x102c71aeu ? 4u : (a0) == 0x102c71c1u ? 5u : (a0) == 0x102c71c5u ? 6u : (a0) == 0x102c71e2u ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_102c715b_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (struct o_102c3d20_v12 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
