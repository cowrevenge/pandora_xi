/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041160 */
#define XI_TYPED
#include "YmSpecularVumElem_YmSpecularVumElem_EnableEffect_10041160.h"
#include "TextureHolder_BindTinted_100759c0.h"
#include "env_cubemap_spec_get_10044250.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmSpecularVumElem_YmSpecularVumElem_EnableEffect(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100669d0_v1636 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double d10;
    double d14;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1004118a;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_10041194;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_10041198;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1004119a;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_100411a3;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_100411b0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_100411c8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_10041261;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_1004126b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_10041274;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_1004127e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_10041282;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_10041284;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0_4;
            *out_esi = l_10.f_0;
            goto E_1004129a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_100412ab;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    t1 = ((uint32_t)((struct o_10041160_1 *)self)->f_10c & 0xfffeffffu) | 0x2000000u;
    ((struct o_10041160_1 *)self)->f_10c = t1;
    if (((struct o_10041160_1 *)self)->f_179_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_10041160_1 *)self)->f_179_1;
        edx = (uint32_t)in_edx;
        goto L_100412ab;
    }
E_1004118a:;
    if (((struct o_10041160_1 *)self)->f_104 == 0)
    {
    E_10041198:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10041160_1 *)self)->f_104;
    E_10041194:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1004119a:;
    if (((struct o_10023010_0 *)eax)->f_34 == 0u)
    {
    E_100411a3:;
        ((struct o_10041160_1 *)self)->f_1bc = (uint8_t)0u;
        ((struct o_10041160_1 *)self)->f_1bd = (uint8_t)1u;
    }
E_100411b0:;
    t2 = ((struct o_10041160_1 *)self)->f_1ac;
    l_8.f_0_4 = t2;
    if (((struct o_10041160_1 *)self)->f_198 & 1u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | 1u;
        edx = t2;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10041160_1 *)self)->f_198;
        loc_8 = t2;
    E_100411c8:;
        l_c.f_0 = (uint32_t)((struct o_1047bc0e *)((unsigned char *)&g_1047bc0c.f_0 + 2))->f_0_1;
        l_14.f_0 = in_ebx;
        t3 = (uint8_t)((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        l_c.f_0 = t3;
        *out_edx = t3;
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1047bc0e *)((unsigned char *)&g_1047bc0c.f_0 + 2))->f_0_1)) * ((double)((int32_t)t3))) * ((double)g_1032a778));
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t6 = (uint32_t)(*out_edx);
        t7 = *(uint32_t *)&g_1047bc0c.f_0;
        ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_1 = (uint8_t)((uint8_t)t5);
        t8 = (uint8_t)((uint32_t)t7 >> 8u);
        l_c.f_0 = t8;
        t9 = (uint8_t)((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_4;
        l_c.f_0 = t9;
        *out_ecx = t9;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t8)) * ((double)((int32_t)t9))) * ((double)g_1032a778));
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t12 = (uint32_t)(*out_ecx);
        ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_1 = (uint8_t)((uint8_t)t11);
        l_c.f_0 = (uint32_t)((uint8_t)t7);
        t13 = (uint8_t)l_8.f_0_4;
        l_c.f_0 = t13;
        *out_ecx = t12;
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)t7))) * ((double)((int32_t)t13))) * ((double)g_1032a778));
        xi_fpush(pnx_st, pnx_top, d14);
        t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t16 = (*out_ecx);
        l_8.f_0_1 = (uint8_t)((uint8_t)t15);
        ecx = t16;
        edx = l_8.f_0_4;
    }
E_10041261:;
    if (((struct o_10041160_1 *)self)->f_1a8 == 0u)
    {
        eax = ((struct o_10041160_1 *)self)->f_1a8;
        goto L_1004129a;
    }
    eax = ((struct o_10041160_1 *)self)->f_1a8;
E_1004126b:;
    if (((struct o_1002dc10_v2476 *)eax)->f_0->f_30 == 0u)
    {
        ecx = ((struct o_1002dc10_v2476 *)eax)->f_0->f_30;
        eax = (uintptr_t)((struct o_1002dc10_v2476 *)eax)->f_0;
        goto L_1004129a;
    }
E_10041274:;
    if (((struct o_10041160_1 *)self)->f_1a8 == 0u)
    {
    E_10041282:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10041160_1 *)self)->f_1a8;
    E_1004127e:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10041284:;
    l_14.f_0 = edx;
    t17 = (uint32_t)((int8_t)((struct o_10041160_1 *)self)->f_1bd);
    l_18.f_0 = t17;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-28) TextureHolder_BindTinted(0u, (struct o_100224d0_v1165 **)(eax + 0x30u), t17, edx, reg_ebp, (*out_ebx), reg_edi, (uint32_t)(*out_esi), (struct o_100224d0_v1165 **)reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_1004129a:;
E_1004129a:;
    l_14.f_0 = edx;
    t20 = (uint32_t)((int8_t)((struct o_10041160_1 *)self)->f_1bd);
    l_18.f_0 = t20;
    *out_eax = eax;
    *out_edx = t20;
    t21 = ((XI_AT(-28) env_cubemap_spec_get(t20, edx, (uint32_t)(*out_ebx), reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_100412ab:;
E_100412ab:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpecularVumElem_YmSpecularVumElem_EnableEffect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) YmSpecularVumElem_YmSpecularVumElem_EnableEffect(((a0) == 0x1004118au ? 1u : (a0) == 0x10041194u ? 2u : (a0) == 0x10041198u ? 3u : (a0) == 0x1004119au ? 4u : (a0) == 0x100411a3u ? 5u : (a0) == 0x100411b0u ? 6u : (a0) == 0x100411c8u ? 7u : (a0) == 0x10041261u ? 8u : (a0) == 0x1004126bu ? 9u : (a0) == 0x10041274u ? 10u : (a0) == 0x1004127eu ? 11u : (a0) == 0x10041282u ? 12u : (a0) == 0x10041284u ? 13u : (a0) == 0x1004129au ? 14u : (a0) == 0x100412abu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
