/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251090 */
#define XI_TYPED
#include "StChannel_RegisterItem_10251090.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "Mdl_UpdateEntryFlags_1026f9c0.h"
#include "StChannel_do_sqTimerNow_1026f0a0.h"
#include "mdlChannelLinkToCamera_1026efd0.h"
#include "mdlChannelRegister_1026ef20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t StChannel_RegisterItem(uint32_t pnx_entry, void *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_10251090_11 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d17;
    double d18;
    double d21;
    double d22;
    double d24;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10251090_11 *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025109c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102510a6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102510a9;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102510ae;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102510b8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102510c2;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102510d7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102510e2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102510f1;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102510f6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10251100;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10251103;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1025110f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1025113e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1025114f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10251168;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10251170;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg_0x4->f_18 != 0u)
    {
        eax = arg_0x4->f_18;
        esi = (uintptr_t)arg_0x4;
        goto L_102510ae;
    }
    eax = arg_0x4->f_18;
E_1025109c:;
    l_8.f_0 = (uintptr_t)(&g_10389830);
    *out_eax = eax;
    ErrorReport_NoOpVarargsA();
    t1 = 0u;
    eax = t1;
E_102510a6:;
L_102510a9:;
E_102510a9:;
    *out_esi = l_4.f_0;
    *out_edi = in_edi;
    return 0xffffffffu;
L_102510ae:;
E_102510ae:;
    l_8.f_0 = (uintptr_t)((struct o_1024d870_v269 *)eax);
    t2 = ((struct o_10021680_v65 *)esi)->f_8;
    l_c.f_0 = t2;
    *out_eax = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t3 = (XI_AT(-16) mdlChannelRegister(t2, ((struct o_1024d870_v269 *)eax), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102510b8:;
    ((struct o_1003ac40_2 *)esi)->f_c = eax;
    if (((int32_t)eax) < 0)
    {
        goto L_102510a9;
    }
E_102510c2:;
    l_8.f_0 = in_edi;
    l_c.f_0 = 1u;
    l_10.f_0 = 0x200u;
    l_14.f_0 = eax;
    t6 = (*((uint32_t *)esi)) | 0x10u;
    *((uint32_t *)esi) = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (Mdl_UpdateEntryFlags(eax, 0x200u, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_102510d7:;
    if (((int32_t)arg_0x8) >= 0)
    {
        eax = arg_0x8;
    E_102510f6:;
        l_c.f_0 = eax;
        t13 = ((struct o_1002a3b0_v650 *)esi)->f_c;
        l_10.f_0 = t13;
        *out_eax = t13;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (XI_AT(-20) mdlChannelLinkToCamera(0u, ((void *)ecx), t13, eax, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (struct o_1026efd0_10 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    E_10251100:;
    }
    else
    {
        eax = arg_0x8;
    E_102510e2:;
        l_c.f_0 = 0u;
        t9 = ((struct o_10251090_v156 *)esi)->f_c;
        l_10.f_0 = (uintptr_t)t9;
        t10 = ((struct o_10251090_v156 *)esi)->f_8;
        l_14.f_0 = t10;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (XI_AT(-24) StChannel_do_sqTimerNow(0u, t9, t10, (uintptr_t)t9, 0, reg_ebp, reg_ebx, (*out_edi), t10, (*out_esi), (struct o_10073750_v380 *)reg_ebp, (struct o_1026f0a0_11 *)reg_ebx, (*out_edi), (struct o_1026f0a0_13 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    E_102510f1:;
    }
E_10251103:;
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)(&arg_at_4);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&arg_at_4), 0);
    t16 = (*out_ecx);
    ecx = t16;
E_1025110f:;
    d17 = (double)xi_as_f32((uint32_t)arg_0xc);
    d18 = (double)(*(float *)((unsigned char *)arg_0x4 + 164 + ((int32_t)(((struct o_1000aea0_v353 *)esi)->f_c)) * 192));
    t19 = arg_0x4;
    t20 = ((struct o_1000aea0_v353 *)esi)->f_c;
    *(uint32_t *)((unsigned char *)t19 + 160 + ((int32_t)t20) * 192) = 0x3f800000u;
    if ((xi_fsw(d17, d18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d17, d18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        edi = (uintptr_t)(((unsigned char *)t19 + ((int32_t)t20) * 192));
    E_1025113e:;
        d21 = (double)xi_as_f32((uint32_t)arg_0xc);
        d22 = (double)((struct o_10251090_v198 *)edi)->f_a8;
        if (d21 <= d22)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, d22, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_1025114f:;
            t23 = arg_0xc;
            d24 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) / ((double)((struct o_10251090_v203 *)edi)->f_b0));
            ((struct o_10251090_v203 *)edi)->f_ac = t23;
            xi_fpush(pnx_st, pnx_top, d24);
            t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t25;
        E_10251168:;
            ((struct o_10082080_0 *)edi)->f_98 = (uint32_t)((uint32_t)eax * 2u);
        }
    }
E_10251170:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return ((struct o_1002a3b0_v650 *)esi)->f_c;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_RegisterItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a10) StChannel_RegisterItem(((a0) == 0x1025109cu ? 1u : (a0) == 0x102510a6u ? 2u : (a0) == 0x102510a9u ? 3u : (a0) == 0x102510aeu ? 4u : (a0) == 0x102510b8u ? 5u : (a0) == 0x102510c2u ? 6u : (a0) == 0x102510d7u ? 7u : (a0) == 0x102510e2u ? 8u : (a0) == 0x102510f1u ? 9u : (a0) == 0x102510f6u ? 10u : (a0) == 0x10251100u ? 11u : (a0) == 0x10251103u ? 12u : (a0) == 0x1025110fu ? 13u : (a0) == 0x1025113eu ? 14u : (a0) == 0x1025114fu ? 15u : (a0) == 0x10251168u ? 16u : (a0) == 0x10251170u ? 17u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10251090_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
