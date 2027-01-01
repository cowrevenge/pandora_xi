/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10045d40 */
#define XI_TYPED
#include "RegisterWithProcessor_10045d40.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "ElemFog_GetFlaggedMatrix_10045c50.h"

/* not converted yet: YmGenerater_MakeRefMatrix */
#ifdef XI_JUDGE32
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#define YmGenerater_MakeRefMatrix(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(YmGenerater_MakeRefMatrix)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YmGenerater_MakeRefMatrix(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void RegisterWithProcessor(uint32_t pnx_entry, struct o_10045d40_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, struct o_10045d40_1 *machine_ebx, struct o_10002760_0 *machine_edi, struct o_10045d40_12 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10027de0_9 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10027de0_9 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10004eb0_0 *t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045d70;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045d7d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045d91;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045d9f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045da3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045da7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045ddf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045df4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045df6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045e11;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045e2c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045e45;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045e47;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045e54;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045e6b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045ebe;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045ecc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045ed4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045ef5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045efc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f12;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f44;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f49;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f53;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f85;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f93;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045f9a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fa1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fa5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fb1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fb3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fb9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fbd;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fc3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fca;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fce;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10045fd5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10046009;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10046017;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10046022;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1004602e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10046049;
        default:
            break;
    }
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = g_1047cf7c;
    t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
    if (!(self->f_10c_1 & 1u))
    {
        edi = t3;
        loc_8 = t3;
        goto L_10045d7d;
    }
    edi = t3;
    loc_8 = t3;
E_10045d70:;
    if (((uint32_t)self->f_10c_4 & 0x1c0u) == 0u)
    {
        eax = self->f_10c_4;
        goto L_10045d9f;
    }
L_10045d7d:;
E_10045d7d:;
    t4 = self->f_10c_4;
    if (!(((uint32_t)t4 >> 2u) & 1u))
    {
        eax = t4;
        edx = in_edx;
        goto L_10045ef5;
    }
    eax = t4;
E_10045d91:;
    if (!(((uint32_t)eax >> 3u) & 1u))
    {
        edx = (uint32_t)eax >> 3u;
        goto L_10045ef5;
    }
L_10045d9f:;
E_10045d9f:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_10045df6;
    }
E_10045da3:;
    if (((uint32_t)eax & 8u) == 0u)
    {
        goto L_10045df6;
    }
E_10045da7:;
    esi = (uintptr_t)(&self->f_60);
    edi = (uintptr_t)(&self->f_a0);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t5 = *(uint32_t *)&self->f_188;
    *(uint32_t *)&self->f_d0 = (uint32_t)t5;
    t6 = *(uint32_t *)&self->f_18c;
    *(uint32_t *)&self->f_d4 = t6;
    t7 = *(uint32_t *)&self->f_190;
    *(uint32_t *)&self->f_d8 = (uint32_t)t7;
    *out_edx = t7;
    {
        *out_ecx = (uintptr_t)((struct o_10045d40_12 *)loc_8);
        BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
    }
    t8 = (*out_edx);
    edx = t8;
    esi = (uintptr_t)((struct o_10045d40_12 *)loc_8);
E_10045ddf:;
    ((struct o_10045d40_v301 *)esi)->f_14 = 0xbf800000u;
    *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t9 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t10 = XI_CALL_AT(-24, (uintptr_t)((struct o_1003b980_v6 *)t9)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_a0), (uintptr_t)((struct o_10045d40_v301 *)esi), (uintptr_t)(&self->f_a0));
    eax = t10;
E_10045df4:;
L_10045e2c:;
E_10045e2c:;
    d14 = (double)self->f_d8;
    if (!(d14 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)self->f_d8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)self->f_d8;
    E_10045e45:;
        x0 = -x0;
    }
E_10045e47:;
    if (!(x0 < ((double)g_1032a39c)))
    {
    E_10045ebe:;
        if (((uint32_t)self->f_10c_4 & 4u) != 0u)
        {
            eax = self->f_10c_4;
        E_10045ecc:;
            if (((uint32_t)eax & 8u) != 0u)
            {
            E_10045ed4:;
                d22 = (double)self->f_d8;
                self->f_d8 = (float)((float)(-d22));
                d23 = (double)self->f_d4;
                self->f_d4 = (float)((float)(-d23));
            }
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a39c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10045e54:;
        d15 = (double)self->f_d8;
        if (d15 != ((double)g_103295d8))
        {
        E_10045e6b:;
            d16 = xi_fr(pnx_fcw, ((double)g_1032a39c) / ((double)self->f_d8));
            d17 = xi_fr(pnx_fcw, d16 * ((double)self->f_d8));
            self->f_d8 = (float)((float)(-d17));
            d18 = xi_fr(pnx_fcw, d16 * ((double)self->f_a0));
            self->f_a0 = (float)((float)d18);
            d19 = xi_fr(pnx_fcw, d16 * ((double)self->f_b4));
            self->f_b4 = (float)((float)d19);
            d20 = xi_fr(pnx_fcw, d16 * ((double)self->f_d0));
            self->f_d0 = (float)((float)d20);
            d21 = xi_fr(pnx_fcw, d16 * ((double)self->f_d4));
            self->f_d4 = (float)((float)(-d21));
        }
    }
L_10046049:;
E_10046049:;
    t41 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t42 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t42)->f_a90 = t41;
    ((struct o_10027de0_v40 *)t42)->a_a10[(int32_t)((uint32_t)t41)].f_0 = (uintptr_t)((struct o_10027de0_9 *)loc_8);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10045df6:;
E_10045df6:;
    XI_CALL_AT(-24, (uintptr_t)((struct o_1003b980_v6 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_74, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_a0), (uintptr_t)(&self->f_60), (uintptr_t)0x40490fd8u);
E_10045e11:;
    t11 = *(uint32_t *)&self->f_188;
    *(uint32_t *)&self->f_d0 = (uint32_t)t11;
    t12 = *(uint32_t *)&self->f_18c;
    *(uint32_t *)&self->f_d4 = t12;
    t13 = *(uint32_t *)&self->f_190;
    *(uint32_t *)&self->f_d8 = (uint32_t)t13;
    eax = t13;
    goto L_10045e2c;
L_10045ef5:;
E_10045ef5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (ElemFog_GetFlaggedMatrix((struct o_10045c50_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10045efc:;
    t26 = self->f_10c_4;
    if (!(((uint32_t)t26 >> 2u) & 1u))
    {
        ebp = eax;
        loc_4 = eax;
        eax = t26;
    E_10045f49:;
        if (!(((uint32_t)eax >> 0x11u) & 1u))
        {
        E_10045f85:;
            if (((uint32_t)eax >> 0xdu) & 1u)
            {
                goto L_10046017;
            }
        E_10045f93:;
            if (((uint32_t)eax >> 0xeu) & 1u)
            {
                goto L_10046017;
            }
            eax = (uint32_t)eax >> 0xeu;
        E_10045f9a:;
            *out_eax = eax;
            *out_edx = edx;
            t33 = YmGenerater_MakeRefMatrix(0x0u, (uintptr_t)self, (*out_eax), (uintptr_t)self, (*out_edx), out_edx);
            t34 = (*out_edx);
            eax = t33;
            edx = t34;
        E_10045fa1:;
            if (eax == 0)
            {
                goto L_10046017;
            }
        E_10045fa5:;
            if (self->f_100 == 0)
            {
            E_10045fb3:;
                eax = (uintptr_t)self->f_fc;
            }
            else
            {
                eax = (uintptr_t)self->f_100;
            E_10045fb1:;
            }
        E_10045fb9:;
            if (eax != 0)
            {
            E_10045fbd:;
                if ((*((uintptr_t *)eax)) != 0)
                {
                    eax = *((uintptr_t *)eax);
                E_10045fc3:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t35 = YmGenerater_MakeRefMatrix(0x0u, (uintptr_t)self, (*out_eax), (uintptr_t)self, (*out_edx), out_edx);
                    t36 = (*out_edx);
                    eax = t35;
                    edx = t36;
                E_10045fca:;
                    if (eax != 0)
                    {
                    E_10045fce:;
                        *out_eax = eax;
                        t37 = ((struct o_10004eb0_0 *)YmGenerater_MakeRefMatrix(0x0u, (uintptr_t)self, (*out_eax), (uintptr_t)self, (*out_edx), out_edx));
                        eax = (uintptr_t)t37;
                    E_10045fd5:;
                        esi = (uintptr_t)((struct o_10004eb0_0 *)eax);
                        ecx = 0x10u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        ((struct o_10045d40_v376 *)loc_8)->f_30 = 0u;
                        ((struct o_10045d40_v376 *)loc_8)->f_34 = 0u;
                        ((struct o_10045d40_v376 *)loc_8)->f_38 = 0u;
                        ((struct o_10045d40_v376 *)loc_8)->f_3c = 0x3f800000u;
                        XI_CALL_AT(-24, (uintptr_t)((struct o_1003b980_v6 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_a0), (uintptr_t)(&self->f_60), (uintptr_t)((struct o_10045d40_v376 *)loc_8));
                    }
                }
            }
        E_10046009:;
            eax = loc_4;
            loc_1c = loc_4;
            loc_20 = (uintptr_t)(&self->f_a0);
        L_10046022:;
        E_10046022:;
            XI_CALL_AT(-24, (uintptr_t)((struct o_1003b980_v6 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_a0), (uintptr_t)loc_20, (uintptr_t)loc_1c);
        E_1004602e:;
            t38 = *(uint32_t *)&self->f_188;
            *(uint32_t *)&self->f_d0 = (uint32_t)t38;
            t39 = *(uint32_t *)&self->f_18c;
            *(uint32_t *)&self->f_d4 = t39;
            t40 = *(uint32_t *)&self->f_190;
            *(uint32_t *)&self->f_d8 = (uint32_t)t40;
        }
        else
        {
        E_10045f53:;
            esi = (uintptr_t)(&self->f_60);
            edi = (uintptr_t)(&self->f_a0);
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t30 = *(uint32_t *)&self->f_188;
            *(uint32_t *)&self->f_d0 = (uint32_t)t30;
            t31 = *(uint32_t *)&self->f_18c;
            *(uint32_t *)&self->f_d4 = t31;
            t32 = *(uint32_t *)&self->f_190;
            *(uint32_t *)&self->f_d8 = (uint32_t)t32;
        }
    }
    else
    {
        ebp = eax;
    E_10045f12:;
        esi = (uintptr_t)(&self->f_60);
        edi = (uintptr_t)(&self->f_a0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t27 = *(uint32_t *)&self->f_54;
        *(uint32_t *)&self->f_d0 = (uint32_t)t27;
        t28 = *(uint32_t *)&self->f_58;
        *(uint32_t *)&self->f_d4 = t28;
        t29 = *(uint32_t *)&self->f_5c;
        *(uint32_t *)&self->f_d8 = (uint32_t)t29;
        XI_CALL_AT(-24, (uintptr_t)((struct o_1003b980_v6 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_a0), (uintptr_t)(&self->f_a0), (uintptr_t)ebp);
    E_10045f44:;
    }
    goto L_10046049;
L_10046017:;
E_10046017:;
    eax = (uintptr_t)(&self->f_60);
    loc_1c = ebp;
    loc_20 = (uintptr_t)(&self->f_60);
    goto L_10046022;
    return;
}

#undef YmGenerater_MakeRefMatrix
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define RegisterWithProcessor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) RegisterWithProcessor(((a0) == 0x10045d70u ? 1u : (a0) == 0x10045d7du ? 2u : (a0) == 0x10045d91u ? 3u : (a0) == 0x10045d9fu ? 4u : (a0) == 0x10045da3u ? 5u : (a0) == 0x10045da7u ? 6u : (a0) == 0x10045ddfu ? 7u : (a0) == 0x10045df4u ? 8u : (a0) == 0x10045df6u ? 9u : (a0) == 0x10045e11u ? 10u : (a0) == 0x10045e2cu ? 11u : (a0) == 0x10045e45u ? 12u : (a0) == 0x10045e47u ? 13u : (a0) == 0x10045e54u ? 14u : (a0) == 0x10045e6bu ? 15u : (a0) == 0x10045ebeu ? 16u : (a0) == 0x10045eccu ? 17u : (a0) == 0x10045ed4u ? 18u : (a0) == 0x10045ef5u ? 19u : (a0) == 0x10045efcu ? 20u : (a0) == 0x10045f12u ? 21u : (a0) == 0x10045f44u ? 22u : (a0) == 0x10045f49u ? 23u : (a0) == 0x10045f53u ? 24u : (a0) == 0x10045f85u ? 25u : (a0) == 0x10045f93u ? 26u : (a0) == 0x10045f9au ? 27u : (a0) == 0x10045fa1u ? 28u : (a0) == 0x10045fa5u ? 29u : (a0) == 0x10045fb1u ? 30u : (a0) == 0x10045fb3u ? 31u : (a0) == 0x10045fb9u ? 32u : (a0) == 0x10045fbdu ? 33u : (a0) == 0x10045fc3u ? 34u : (a0) == 0x10045fcau ? 35u : (a0) == 0x10045fceu ? 36u : (a0) == 0x10045fd5u ? 37u : (a0) == 0x10046009u ? 38u : (a0) == 0x10046017u ? 39u : (a0) == 0x10046022u ? 40u : (a0) == 0x1004602eu ? 41u : (a0) == 0x10046049u ? 42u : 0u), (struct o_10045d40_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10045d40_1 *)(uintptr_t)(a10), (struct o_10002760_0 *)(uintptr_t)(a11), (struct o_10045d40_12 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
