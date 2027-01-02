/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019ee0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SampleAnimationTrack_Live_10019ee0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SampleAnimationTrack_Live(uint32_t pnx_entry, struct o_10019ee0_1 *self, uintptr_t arg5, struct o_10019ee0_3 *arg6, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10019ee0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_n23016 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n23016 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_n23014 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_10019ee0_v358 *)(uintptr_t)(xi_my + (-48)))
#else
    _Alignas(16) unsigned char xi_block[384];
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_54 (*(struct o_n23016 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_48 (*(struct o_n23016 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_3c (*(struct o_n23014 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_30 (*(struct o_10019ee0_v358 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d4;
    double d40;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    struct o_10019ee0_v358 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10019ee0_t32 *t32;
    struct o_10019ee0_v358 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t *t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t6;
    struct o_10019ee0_t32 *t7;
    struct o_10019ee0_v358 *t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            in_ebx = l_64.f_0;
            *out_ebp = l_68.f_0;
            *out_ebx = l_64.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_10019ef2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f13;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f1c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f32;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f38;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f3a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f46;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f4e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f63;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f6e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f7b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019f96;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019fba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10019fe7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a008;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a012;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a025;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a051;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a05a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            goto E_1001a087;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            goto E_1001a0a8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001a0e6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001a0f8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a123;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a12c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a135;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a141;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a154;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a15e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a187;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a19d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a1b2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a1b4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a1e2;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001a236;
        case 36:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001a24f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a28c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a295;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1001a29e;
        default:
            break;
    }
    l_64.f_0 = in_ebx;
    l_68.f_0 = in_ebp;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    *out_edx = in_edx;
    d1 = (double)xi_as_f32((uint32_t)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10019ef2:;
    l_60.f_0 = eax;
    d4 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) - ((double)((int32_t)eax)));
    arg_0x10 = xi_as_u32((float)((float)d4));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (Quat_SetIdentityChained((struct o_10003710_v59 *)(((struct o_n21828 *)&l_30.a_0_1[32])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    edx = t6;
    ebx = eax;
    eax = t5;
E_10019f13:;
    {
        pnx_callee_eax = (*out_eax);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(((struct o_n23015 *)&l_30.a_0_1[16])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
E_10019f1c:;
    eax = 0u;
    edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x3e, 0x72) + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(84, 88)));
    edi = (uint32_t)arg_0x8 * 0x15u;
L_10019f32:;
E_10019f32:;
    if ((*((uintptr_t *)edx)) == 0)
    {
        goto L_10019f63;
    }
    ecx = *((uintptr_t *)edx);
    sf = ((int32_t)(*((uintptr_t *)edx))) < 0;
E_10019f38:;
    if (!sf)
    {
        goto L_10019f46;
    }
E_10019f3a:;
    if (arg_0x4 != 0)
    {
        ebp = arg_0x4;
        goto L_1001a051;
    }
L_10019f46:;
E_10019f46:;
    if (((uint32_t)ecx & 0x7fffffffu) == 0u)
    {
        goto L_10019f63;
    }
    ecx = (uint32_t)ecx & 0x7fffffffu;
E_10019f4e:;
    t25 = *(uint32_t *)&self->a_3a[(int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)ecx * 4u))];
    *(uintptr_t *)((unsigned char *)&l_30 + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = t25;
    ecx = *(uint32_t *)&self->a_3e[(int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)ecx * 4u))];
L_10019f6e:;
E_10019f6e:;
    ((struct o_n21828 *)&l_30.a_0_1[32])->a_0[(int32_t)((uint32_t)eax)] = ecx;
    if (((uint32_t)eax + 1u) < 4u)
    {
        eax = (uint32_t)eax + 1u;
        edx = (uint32_t)edx + 4u;
        goto L_10019f32;
    }
E_10019f7b:;
    t27 = arg_0x10;
    l_74.f_0 = t27;
    l_78.f_0 = (uintptr_t)(((struct o_n21828 *)&l_30.a_0_1[32]));
    l_7c.f_0 = (uintptr_t)(&l_30);
    t28 = ((struct o_10019ee0_v358 *)(XI_AT(-128) Quat_NLerp((struct o_10032a80_0 *)(((struct o_n23015 *)&l_30.a_0_1[16])), (struct o_10019ee0_v359 *)(&l_30), (uintptr_t)(&l_30), (*out_edx), (*out_esi), 0u, (uintptr_t)(((struct o_n21828 *)&l_30.a_0_1[32])), xi_as_f32((uint32_t)t27), pnx_st, pnx_top, pnx_fcw)));
    eax = (uintptr_t)t28;
E_10019f96:;
    ((struct o_n23015 *)&l_30.a_0_1[16])->f_0 = ((struct o_10019ee0_v359 *)eax)->f_0;
    t29 = ((struct o_10019ee0_v359 *)eax)->f_4;
    *((uintptr_t *)&l_30.a_0_1[20]) = t29;
    t30 = ((struct o_10019ee0_v359 *)eax)->f_8;
    *((uintptr_t *)&l_30.a_0_1[24]) = t30;
    t31 = ((struct o_10019ee0_v359 *)eax)->f_c;
    *((uintptr_t *)&l_30.a_0_1[28]) = t31;
    KzFQuat_fn_10032a70();
E_10019fba:;
    l_74.f_0 = arg5;
    l_78.f_0 = (uintptr_t)(((struct o_n23015 *)&l_30.a_0_1[16]));
    l_7c.f_0 = (uintptr_t)(&l_30);
    t32 = (struct o_10019ee0_t32 *)(((unsigned char *)arg6 + ((int32_t)((uint32_t)arg3)) * XI_BY(52, 104)));
    t33 = ((struct o_10019ee0_v358 *)(XI_AT(-128) Quat_NLerp((struct o_10032a80_0 *)t32, (struct o_10019ee0_v359 *)(&l_30), (uintptr_t)(&l_30), (*out_edx), (*out_esi), 0u, (uintptr_t)(((struct o_n23015 *)&l_30.a_0_1[16])), xi_as_f32((uint32_t)arg5), pnx_st, pnx_top, pnx_fcw)));
    eax = (uintptr_t)t33;
    ebp = (uintptr_t)t32;
E_10019fe7:;
    ((struct o_10019ee0_v373 *)ebp)->f_0 = ((struct o_10019ee0_v359 *)eax)->f_0;
    t34 = ((struct o_10019ee0_v359 *)eax)->f_4;
    ((struct o_10019ee0_v373 *)ebp)->f_4 = t34;
    t35 = ((struct o_10019ee0_v359 *)eax)->f_8;
    ((struct o_10019ee0_v373 *)ebp)->f_8 = t35;
    t36 = ((struct o_10019ee0_v359 *)eax)->f_c;
    ((struct o_10019ee0_v373 *)ebp)->f_c = t36;
    KzFQuat_fn_10032a70();
E_1001a008:;
    t37 = (uintptr_t *)(((unsigned char *)self + XI_BY(0x76, 0xaa) + ((int32_t)edi) * XI_BY(4, 8)));
    arg_0x8 = (uintptr_t)t37;
    eax = 0u;
L_1001a012:;
E_1001a012:;
    if (((uint32_t)((uintptr_t *)arg_0x8)[-6] & 0x7fffffffu) == 0u)
    {
    E_1001a141:;
        *(uint32_t *)&l_3c.a_0_4[(int32_t)((uint32_t)eax)] = 0u;
        t41 = *(uint32_t *)&self->a_6a[(int32_t)(((uint32_t)eax * 4u) + (edi * 4u))];
        l_54.a_0_4[(int32_t)((uint32_t)eax)] = t41;
    }
    else
    {
        ecx = (uint32_t)((uintptr_t *)arg_0x8)[-6] & 0x7fffffffu;
    E_1001a025:;
        t38 = *(uint32_t *)&self->a_3e[(int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)ecx * 4u))];
        t39 = *(uint32_t *)&self->a_3a[(int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)ecx * 4u))];
        arg_0x4 = t38;
        l_60.f_0 = t39;
        d40 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - cow_bits2f((uint32_t)t39));
        l_54.a_0_4[(int32_t)((uint32_t)eax)] = (uint32_t)t39;
        l_3c.a_0_4[(int32_t)((uint32_t)eax)] = (float)((float)d40);
    }
E_1001a154:;
    if ((*((uintptr_t *)arg_0x8)) == 0)
    {
    E_1001a187:;
        *(uint32_t *)&l_30.a_0_4[(int32_t)((uint32_t)eax)] = 0u;
        t44 = *(uint32_t *)&self->a_82[(int32_t)(((uint32_t)eax * 4u) + (edi * 4u))];
        l_48.a_0_4[(int32_t)((uint32_t)eax)] = t44;
    }
    else
    {
        ecx = *((uintptr_t *)arg_0x8);
    E_1001a15e:;
        t42 = *(uint32_t *)&self->a_3e[(int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)ecx * 4u))];
        l_5c.f_0 = t42;
        t43 = *(uint32_t *)&self->a_3a[(int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)ecx * 4u))];
        l_58.f_0 = (uint32_t)t43;
        l_48.a_0_4[(int32_t)((uint32_t)eax)] = (uint32_t)t43;
        l_30.a_0_4[(int32_t)((uint32_t)eax)] = (float)((float)xi_fr(pnx_fcw, cow_bits2f(t42) - cow_bits2f((uint32_t)t43)));
    }
E_1001a19d:;
    t45 = (uintptr_t)(((uintptr_t *)arg_0x8) + (1));
    arg_0x8 = t45;
    if (((uint32_t)eax + 1u) < 3u)
    {
        eax = (uint32_t)eax + 1u;
        goto L_1001a012;
    }
    edx = t45;
E_1001a1b2:;
    eax = 0u;
L_1001a1b4:;
E_1001a1b4:;
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * ((double)(*(float *)&l_3c.a_0_1[(int32_t)((uint32_t)eax)]))) + ((double)(*(float *)&l_54.a_0_1[(int32_t)((uint32_t)eax)])));
    *(float *)&l_54.a_0_1[(int32_t)((uint32_t)eax)] = (float)((float)d46);
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * ((double)(*(float *)&l_30.a_0_1[(int32_t)((uint32_t)eax)]))) + ((double)(*(float *)&l_48.a_0_1[(int32_t)((uint32_t)eax)])));
    *(float *)&l_48.a_0_1[(int32_t)((uint32_t)eax)] = (float)((float)d47);
    if (((uint32_t)eax + 4u) < 0xcu)
    {
        eax = (uint32_t)eax + 4u;
        goto L_1001a1b4;
    }
E_1001a1e2:;
    d48 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)xi_as_f32((uint32_t)arg5)));
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * ((double)((struct o_10019ee0_v438 *)ebp)->f_10)) + xi_fr(pnx_fcw, ((double)l_54.f_0_4) * ((double)xi_as_f32((uint32_t)arg5))));
    ((struct o_10019ee0_v438 *)ebp)->f_10 = (float)((float)d49);
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * ((double)((struct o_10019ee0_v438 *)ebp)->f_14)) + xi_fr(pnx_fcw, ((double)l_50.f_0) * ((double)xi_as_f32((uint32_t)arg5))));
    ((struct o_10019ee0_v438 *)ebp)->f_14 = (float)((float)d50);
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * ((double)((struct o_10019ee0_v438 *)ebp)->f_18)) + xi_fr(pnx_fcw, ((double)l_4c.f_0) * ((double)xi_as_f32((uint32_t)arg5))));
    ((struct o_10019ee0_v438 *)ebp)->f_18 = (float)((float)d51);
    if (arg3 != 0)
    {
        x0 = d48;
    E_1001a24f:;
        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10019ee0_v448 *)ebp)->f_1c)) + xi_fr(pnx_fcw, ((double)l_48.f_0_4) * ((double)xi_as_f32((uint32_t)arg5))));
        ((struct o_10019ee0_v448 *)ebp)->f_1c = (float)((float)d52);
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10019ee0_v448 *)ebp)->f_20)) + xi_fr(pnx_fcw, ((double)l_44.f_0) * ((double)xi_as_f32((uint32_t)arg5))));
        ((struct o_10019ee0_v448 *)ebp)->f_20 = (float)((float)d53);
        d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10019ee0_v448 *)ebp)->f_24)) + xi_fr(pnx_fcw, ((double)l_40.f_0) * ((double)xi_as_f32((uint32_t)arg5))));
        ((struct o_10019ee0_v448 *)ebp)->f_24 = (float)((float)d54);
        eax = arg3;
    }
    else
    {
        x0 = d48;
    E_1001a236:;
        arg6->f_1c = 0x3f800000u;
        arg6->f_20 = 0x3f800000u;
        arg6->f_24 = 0x3f800000u;
        eax = (uintptr_t)arg6;
    }
E_1001a28c:;
    *out_eax = eax;
    *out_edx = edx;
    KzFQuat_fn_10032a70();
    t55 = 0u;
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_1001a295:;
    *out_eax = eax;
    KzFQuat_fn_10032a70();
    t57 = 0u;
    eax = t57;
E_1001a29e:;
    *out_ebx = l_64.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_68.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10019f63:;
E_10019f63:;
    t26 = *(uint32_t *)&self->a_4e[(int32_t)(((uint32_t)eax * 4u) + (edi * 4u))];
    *(uintptr_t *)((unsigned char *)&l_30 + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = t26;
    ecx = t26;
    goto L_10019f6e;
L_1001a051:;
E_1001a051:;
    if (((int32_t)ebp) < 5)
    {
    E_1001a05a:;
        l_74.f_0 = arg5;
        l_78.f_0 = (uintptr_t)(((struct o_n23015 *)&l_30.a_0_1[16]));
        l_7c.f_0 = (uintptr_t)(&l_30);
        t7 = (struct o_10019ee0_t32 *)(((unsigned char *)arg6 + ((int32_t)((uint32_t)arg3)) * XI_BY(52, 104)));
        t8 = ((struct o_10019ee0_v358 *)(XI_AT(-128) Quat_NLerp((struct o_10032a80_0 *)t7, (struct o_10019ee0_v359 *)(&l_30), (uintptr_t)(&l_30), (*out_edx), (*out_esi), 0u, (uintptr_t)(((struct o_n23015 *)&l_30.a_0_1[16])), xi_as_f32((uint32_t)arg5), pnx_st, pnx_top, pnx_fcw)));
        eax = (uintptr_t)t8;
        esi = (uintptr_t)t7;
    E_1001a087:;
        ((struct o_10019ee0_v373 *)esi)->f_0 = ((struct o_10019ee0_v486 *)eax)->f_0;
        t9 = ((struct o_10019ee0_v486 *)eax)->f_4;
        ((struct o_10019ee0_v373 *)esi)->f_4 = t9;
        t10 = ((struct o_10019ee0_v486 *)eax)->f_8;
        ((struct o_10019ee0_v373 *)esi)->f_8 = t10;
        t11 = ((struct o_10019ee0_v486 *)eax)->f_c;
        ((struct o_10019ee0_v373 *)esi)->f_c = t11;
        *out_eax = t11;
        *out_edx = t10;
        KzFQuat_fn_10032a70();
        t12 = 0u;
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    E_1001a0a8:;
        d14 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)xi_as_f32((uint32_t)arg5)));
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * ((double)((struct o_10019ee0_v438 *)esi)->f_10)) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)g_103295d8)));
        d16 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg5)) * ((double)g_103295d8));
        ((struct o_10019ee0_v438 *)esi)->f_10 = (float)((float)d15);
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * ((double)((struct o_10019ee0_v438 *)esi)->f_14)) + d16);
        ((struct o_10019ee0_v438 *)esi)->f_14 = (float)((float)d17);
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * ((double)((struct o_10019ee0_v438 *)esi)->f_18)) + d16);
        ((struct o_10019ee0_v438 *)esi)->f_18 = (float)((float)d18);
        if (arg3 != 0)
        {
            x0 = d14;
        E_1001a0f8:;
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10019ee0_v448 *)esi)->f_1c)) + ((double)xi_as_f32((uint32_t)arg5)));
            ((struct o_10019ee0_v448 *)esi)->f_1c = (float)((float)d19);
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10019ee0_v448 *)esi)->f_20)) + ((double)xi_as_f32((uint32_t)arg5)));
            ((struct o_10019ee0_v448 *)esi)->f_20 = (float)((float)d20);
            d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10019ee0_v448 *)esi)->f_24)) + ((double)xi_as_f32((uint32_t)arg5)));
            ((struct o_10019ee0_v448 *)esi)->f_24 = (float)((float)d21);
        }
        else
        {
            x0 = d14;
        E_1001a0e6:;
            arg6->f_1c = 0x3f800000u;
            arg6->f_20 = 0x3f800000u;
            arg6->f_24 = 0x3f800000u;
        }
    }
E_1001a123:;
    *out_eax = eax;
    *out_edx = edx;
    KzFQuat_fn_10032a70();
    t22 = 0u;
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1001a12c:;
    *out_eax = eax;
    KzFQuat_fn_10032a70();
    t24 = 0u;
    eax = t24;
E_1001a135:;
    *out_ebx = l_64.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_68.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_30
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SampleAnimationTrack_Live(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a16) SampleAnimationTrack_Live(((a0) == 0x10019ef2u ? 1u : (a0) == 0x10019f13u ? 2u : (a0) == 0x10019f1cu ? 3u : (a0) == 0x10019f32u ? 4u : (a0) == 0x10019f38u ? 5u : (a0) == 0x10019f3au ? 6u : (a0) == 0x10019f46u ? 7u : (a0) == 0x10019f4eu ? 8u : (a0) == 0x10019f63u ? 9u : (a0) == 0x10019f6eu ? 10u : (a0) == 0x10019f7bu ? 11u : (a0) == 0x10019f96u ? 12u : (a0) == 0x10019fbau ? 13u : (a0) == 0x10019fe7u ? 14u : (a0) == 0x1001a008u ? 15u : (a0) == 0x1001a012u ? 16u : (a0) == 0x1001a025u ? 17u : (a0) == 0x1001a051u ? 18u : (a0) == 0x1001a05au ? 19u : (a0) == 0x1001a087u ? 20u : (a0) == 0x1001a0a8u ? 21u : (a0) == 0x1001a0e6u ? 22u : (a0) == 0x1001a0f8u ? 23u : (a0) == 0x1001a123u ? 24u : (a0) == 0x1001a12cu ? 25u : (a0) == 0x1001a135u ? 26u : (a0) == 0x1001a141u ? 27u : (a0) == 0x1001a154u ? 28u : (a0) == 0x1001a15eu ? 29u : (a0) == 0x1001a187u ? 30u : (a0) == 0x1001a19du ? 31u : (a0) == 0x1001a1b2u ? 32u : (a0) == 0x1001a1b4u ? 33u : (a0) == 0x1001a1e2u ? 34u : (a0) == 0x1001a236u ? 35u : (a0) == 0x1001a24fu ? 36u : (a0) == 0x1001a28cu ? 37u : (a0) == 0x1001a295u ? 38u : (a0) == 0x1001a29eu ? 39u : 0u), (struct o_10019ee0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10019ee0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (struct o_10019ee0_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
