/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Skel_ComposeFromBone_10034b80.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzObject_fn_10027340_10027340.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
void Skel_ComposeFromBone(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_100347d0_v620 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10023010_1 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            goto E_10034bac;
        case 2:
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10034bc1;
        case 3:
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10034bd6;
        case 4:
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10034bf1;
        case 5:
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10034c64;
        case 6:
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            goto E_10034c67;
        default:
            break;
    }
    t1 = g_1045ec24->f_32;
    t2 = &g_1045ec24->a_34[(int32_t)((uint32_t)arg_0x4)];
    t3 = arg_0x4;
    t4 = g_1045ec24->f_32;
    arg_0x4 = (uintptr_t)t2;
    if (((int32_t)t3) >= ((int32_t)t4))
    {
        loc_4 = t1;
    }
    else
    {
        ebx = t3;
        loc_4 = t1;
    E_10034bac:;
        ebp = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)ebx)) * XI_BY(52, 104)));
        edi = (uint32_t)ebx << 6u;
    L_10034bc1:;
    E_10034bc1:;
        t5 = *((uint8_t *)arg_0x4);
        if (g_1045ec28[(int32_t)((uint32_t)ebx)] != 0u)
        {
            esi = t5;
        }
        else
        {
            esi = t5;
        E_10034bd6:;
            t6 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
            KzObject_fn_10027340((struct o_10003890_v392 *)ebp, (struct o_10003890_v392 *)t6, (struct o_10003890_v392 *)(ebp - 12));
        }
    E_10034bf1:;
        t7 = (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        BoneShadow_FromQuat((struct o_10032a80_0 *)(((struct o_n23025 *)((unsigned char *)((struct o_10034b80_v41 *)ebp) - XI_BY(40, 80)))), (struct o_10032fe0_1 *)t7, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t8 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
        t9 = (uintptr_t)(((unsigned char *)g_1045ec20 + XI_BY(0x30, 0x54) + ((int32_t)((uint32_t)edi))));
        *out_edx = g_1045ec20;
        t10 = g_1045ec20;
        KzObject_fn_10027340((struct o_10003890_v392 *)t9, (struct o_10003890_v392 *)(((struct o_n23026 *)((unsigned char *)((struct o_10034b80_v41 *)ebp) - 24))), (struct o_10003890_v392 *)t8);
        t11 = (*out_edx);
        t12 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)esi)]);
        ((uint32_t)KzObject_fn_10027d10(-28, (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), t12, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t13 = (uintptr_t)((uint8_t *)arg_0x4);
        g_1045ec28[(int32_t)((uint32_t)ebx)] = 1u;
        arg_0x4 = (uint32_t)t13 + 0x1eu;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_4))
        {
            ebx = (uint32_t)ebx + 1u;
            ebp = (uintptr_t)(&((struct o_10034b80_v41 *)ebp)->a_0[13]);
            edi = (uint32_t)edi + 0x40u;
            goto L_10034bc1;
        }
    E_10034c64:;
    }
E_10034c67:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef KzObject_fn_10027d10
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_ComposeFromBone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) Skel_ComposeFromBone(((a0) == 0x10034bacu ? 1u : (a0) == 0x10034bc1u ? 2u : (a0) == 0x10034bd6u ? 3u : (a0) == 0x10034bf1u ? 4u : (a0) == 0x10034c64u ? 5u : (a0) == 0x10034c67u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100347d0_v620 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
