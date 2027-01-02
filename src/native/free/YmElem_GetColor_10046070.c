/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10046070 */
#define XI_TYPED
#include "YmElem_GetColor_10046070.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "RegisterWithProcessor_10045d40.h"
#include "SkyDome_ScaleAlpha_1003e330.h"
#include "YmElem_RestoreDevice_100472f0.h"

/* not converted yet: YmElem_YmElem_SetupDevice */
#ifdef XI_JUDGE32
#include "YmElem_YmElem_SetupDevice_100467e0.h"
#ifdef XI_STACK
#define YmElem_YmElem_SetupDevice(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YmElem_YmElem_SetupDevice)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define YmElem_YmElem_SetupDevice(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YmElem_YmElem_SetupDevice)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t YmElem_YmElem_SetupDevice(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmElem_YmElem_SetupDevice(sp, ...) (YmElem_YmElem_SetupDevice)(__VA_ARGS__)
#endif
uintptr_t YmElem_GetColor(uint32_t pnx_entry, struct o_10046070_1 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10046070_1 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(float *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(float *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(float *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_4e (*(uint8_t *)(uintptr_t)(xi_my + (-78)))
#define l_4d (*(uint8_t *)(uintptr_t)(xi_my + (-77)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(float *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_1006a420_v1 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    float l_6c;
    float l_68;
    float l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    float l_58;
    struct o_100013c0_t3 l_54;
    uint8_t l_4e;
    uint8_t l_4d;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    float l_44;
    struct o_1006a420_v1 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d34;
    double d35;
    double d37;
    double d38;
    double d39;
    double d6;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_44_f;
    double loc_48_f;
    double loc_4c_f;
    uint32_t loc_54;
    uintptr_t loc_5c;
    uint32_t loc_60;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t36;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_10046070_v277 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10046070_v277 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_10046096;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_100460ab;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_100460c5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_100460ca;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_100460dd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_100460e5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            goto E_100460ea;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10046106;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1004610e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_10046133;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_1004613b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10046149;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10046161;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004616d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10046194;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100461fb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004620f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44;
            goto E_10046211;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1004623d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1004624a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1004625b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10046263;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_1004626b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10046283;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48_f = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100462b1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48_f = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100462b9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100462ff;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10046311;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004631b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004631d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            goto E_1004631f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10046327;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10046331;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            goto E_1004634c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_10046358;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_54 = l_54.f_0;
            goto E_10046372;
        default:
            break;
    }
    l_54.f_0 = in_ebp;
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)self;
    d1 = xi_fr(pnx_fcw, ((double)self->f_138) * ((double)self->f_134));
    l_58 = (float)((float)((double)((float)d1)));
    l_5c.f_0 = (uintptr_t)(&l_44);
    *out_edx = in_edx;
    t2 = SkyDome_ScaleAlpha((struct o_1003e330_0 *)(&self->a_4[61]), (struct o_10004ed0_0 *)(&l_44), in_fswx, xi_as_f32(cow_f2bits((double)((float)d1))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10046096:;
    t4 = *(uint32_t *)&(*((float *)eax));
    *(uint32_t *)&g_1047bc0c.f_0 = (uint32_t)t4;
    if (self->f_17a != 0u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | self->f_17a;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_54 = in_ebp;
    }
    else
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | self->f_17a;
    E_100460ab:;
        t5 = self->f_10c_4;
        l_4d = (uint8_t)0u;
        l_4e = (uint8_t)1u;
        if (!(((uint32_t)t5 >> 0x1bu) & 1u))
        {
            ecx = t5;
            edx = (uint32_t)t5 >> 0x1bu;
        }
        else
        {
            ecx = t5;
            edx = (uint32_t)t5 >> 0x1bu;
        E_100460c5:;
            l_4e = (uint8_t)0u;
        }
    E_100460ca:;
        d6 = (double)self->f_128;
        if (d6 == ((double)g_103295d8))
        {
            goto L_100460e5;
        }
    E_100460dd:;
        if (!(((uint32_t)ecx >> 0x16u) & 1u))
        {
            goto L_100460ea;
        }
    L_100460e5:;
    E_100460e5:;
        l_4e = (uint8_t)0u;
    L_100460ea:;
    E_100460ea:;
        *(uint32_t *)&l_58 = (uint32_t)in_ebx;
        l_5c.f_0 = 1u;
        l_60.f_0 = 0xabu;
        t7 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *(uint32_t *)&l_64 = (uint32_t)t7;
        *out_eax = t7;
        t8 = XI_CALL_AT(-100, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t7)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t7)), (uintptr_t)0u, 0u);
        eax = t8;
    E_10046106:;
        *out_edx = (uintptr_t)self->f_0;
        t9 = self->f_0;
        XI_CALL_AT(-88, (uintptr_t)t9->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(*(uint32_t *)&l_64), (uintptr_t)0xabu, (uintptr_t)1u);
        t10 = (*out_edx);
        edx = t10;
    E_1004610e:;
        l_5c.f_0 = 0xffffu;
        t11 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t12 = g_1047cf7c;
        t13 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t12)->f_a90 = t11;
        *out_edx = edx;
        t14 = YmElem_YmElem_SetupDevice(-96, 0x0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0xffffu, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
        ebx = t13;
    E_10046133:;
        if (((uint8_t)eax) != 0u)
        {
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
        E_1004613b:;
            l_5c.f_0 = in_esi;
            l_60.f_0 = in_edi;
            if (l_4e == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_4e;
                goto L_1004623d;
            }
        E_10046149:;
            *(uint32_t *)&l_64 = (uint32_t)(uintptr_t)(&l_40);
            *(uint32_t *)&l_68 = 3u;
            *out_eax = (uintptr_t)(&l_40);
            *out_edx = edx;
            t16 = KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 3u, (uintptr_t)(&l_40), in_df);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        E_10046161:;
            l_4d = (uint8_t)1u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t18 = ((XI_AT(-100) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10045d40_1 *)(*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        E_1004616d:;
            esi = (uintptr_t)(&self->a_4[39]);
            edi = (uintptr_t)((struct o_10046070_v340 *)ebx);
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            d20 = fabs((double)((struct o_10046070_v340 *)ebx)->f_38);
            if ((xi_fsw(d20, (double)g_1032b08c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d20, (double)g_1032b08c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                x0 = d20;
                goto L_1004631d;
            }
            x0 = d20;
        E_10046194:;
            d21 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 * ((double)g_1032b088)));
            d22 = xi_fr(pnx_fcw, ((double)((struct o_10001520_v99 *)g_104568fc)->f_2dc) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * xi_fr(pnx_fcw, d21 * d21)) * ((double)g_10353444)) * ((double)self->f_128)));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * xi_fr(pnx_fcw, d21 * d21)) * ((double)g_10353444)) * ((double)self->f_128));
            l_48.f_0 = (float)((float)((double)((float)d22)));
            d24 = xi_fr(pnx_fcw, ((double)((struct o_10001520_v99 *)g_104568fc)->f_2e0) - d23);
            l_4c.f_0 = (float)((float)((double)((float)d24)));
            d25 = xi_fr(pnx_fcw, atan2(g_10329d40, (double)((struct o_10001520_v99 *)g_104568fc)->f_2f4));
            d26 = (double)((float)xi_fr(pnx_fcw, xi_faddp(d25, d25)));
            l_44 = (float)((float)d26);
            if (((struct o_10013ad0_v170 *)g_10631f24)->f_39598 == 0u)
            {
                eax = g_104568fc;
                loc_48_f = (double)((float)d22);
                loc_4c_f = (double)((float)d24);
                loc_44_f = d26;
                x0 = (double)((struct o_10013ad0_v170 *)g_10631f24)->f_39594;
            E_1004620f:;
            }
            else
            {
                eax = g_104568fc;
                loc_48_f = (double)((float)d22);
                loc_4c_f = (double)((float)d24);
                loc_44_f = d26;
                x0 = (double)((struct o_10013ad0_v170 *)g_10631f24)->f_39594;
            E_100461fb:;
                d27 = (double)((float)xi_fr(pnx_fcw, loc_48_f + x0));
                l_48.f_0 = (float)((float)d27);
                d28 = (double)((float)xi_fr(pnx_fcw, x0 + loc_4c_f));
                l_4c.f_0 = (float)((float)d28);
                loc_48_f = d27;
                loc_4c_f = d28;
            }
        E_10046211:;
            d29 = xi_fr(pnx_fcw, ((double)((struct o_10046070_v352 *)eax)->f_2f0) * ((double)((struct o_10046070_v352 *)eax)->f_2e8));
            *(uint32_t *)&l_64 = (uint32_t)cow_f2bits(loc_4c_f);
            *(uint32_t *)&l_68 = (uint32_t)cow_f2bits(loc_48_f);
            *(uint32_t *)&l_6c = (uint32_t)cow_f2bits(loc_4c_f);
            eax = cow_f2bits(loc_44_f);
            ecx = cow_f2bits(loc_4c_f);
            edx = cow_f2bits(loc_48_f);
            esi = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            x0 = d29;
        L_100462ff:;
        E_100462ff:;
            d39 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
            l_6c = (float)((float)((double)((float)d39)));
            l_70.f_0 = eax;
            l_74.f_0 = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t40 = ((struct o_100013c0_t3 *)esi)->f_0;
            t41 = D3DXMatrixPerspectiveFovRH((struct o_102d830e_0 *)ebx, xi_as_f32((uint32_t)eax), xi_as_f32(cow_f2bits((double)((float)d39))), xi_as_f32(*(uint32_t *)&l_68), xi_as_f32(*(uint32_t *)&l_64), pnx_st, pnx_top, pnx_fcw);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
            edi = t40;
        E_10046311:;
            *(uint32_t *)&l_64 = (uint32_t)eax;
            *(uint32_t *)&l_68 = 3u;
            *(uint32_t *)&l_6c = (uint32_t)esi;
            *out_eax = eax;
            t44 = XI_CALL_AT(-96, (uintptr_t)((struct o_10046070_v371 *)edi)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)3u, (uintptr_t)eax);
            eax = t44;
        E_1004631b:;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
        L_1004631f:;
        E_1004631f:;
            *out_eax = eax;
            *out_edx = (uintptr_t)self->f_0;
            t45 = self->f_0;
            t46 = XI_CALL_AT(-96, (uintptr_t)t45->a_0[0].f_48_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
        E_10046327:;
            if (l_4d == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_4d;
                esi = l_5c.f_0;
                edi = l_60.f_0;
            }
            else
            {
                esi = l_5c.f_0;
                edi = l_60.f_0;
            E_10046331:;
                l_5c.f_0 = (uintptr_t)(&l_40);
                l_60.f_0 = 3u;
                t48 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                *(uint32_t *)&l_64 = (uint32_t)t48;
                *out_eax = t48;
                *out_edx = (uintptr_t)(&l_40);
                t49 = XI_CALL_AT(-88, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t48)))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t48)), (uintptr_t)0u, 3u, (uintptr_t)t48, (uintptr_t)3u, (uintptr_t)(&l_40));
                t50 = (*out_edx);
                eax = t49;
                edx = t50;
            }
        E_1004634c:;
            l_5c.f_0 = 0xffffu;
            *out_esi = esi;
            *out_edx = edx;
            ((XI_AT(-96) YmElem_RestoreDevice((struct o_100472f0_0 *)self, 0xffffu, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            t51 = (*out_edx);
            edx = t51;
        }
    E_10046358:;
        t52 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t53 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t53)->f_a90 = t52;
        ((struct o_10027de0_v40 *)t53)->a_a10[(int32_t)((uint32_t)t52)].f_0 = ebx;
        eax = t53;
        ebx = *(uint32_t *)&l_58;
        loc_54 = l_54.f_0;
    }
E_10046372:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_54;
    *out_edx = edx;
    return eax;
L_1004623d:;
E_1004623d:;
    t30 = self->f_10c_1;
    if (!(t30 & 1u))
    {
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
E_1004624a:;
    if (((uint32_t)self->f_10c_4 & 0x1c0u) != 0u)
    {
        eax = self->f_10c_4;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
    eax = self->f_10c_4;
E_1004625b:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
E_10046263:;
    if (((uint32_t)eax & 8u) == 0u)
    {
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
E_1004626b:;
    *(uint32_t *)&l_64 = (uint32_t)(uintptr_t)(&l_40);
    *(uint32_t *)&l_68 = 3u;
    t31 = (uintptr_t)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8;
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)t31, 3u, (uintptr_t)(&l_40), in_df);
    t32 = (*out_ecx);
    ecx = t32;
E_10046283:;
    t33 = g_10631f24;
    d34 = xi_fr(pnx_fcw, atan2(g_10329d40, g_1032b080));
    l_4d = (uint8_t)1u;
    d35 = (double)((float)xi_fr(pnx_fcw, xi_faddp(d34, d34)));
    l_48.f_0 = (float)((float)d35);
    if (((struct o_10013ad0_v170 *)t33)->f_39598 == 0u)
    {
        loc_48_f = d35;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = t33;
        loc_48_f = d35;
        x0 = (double)g_103295d8;
    E_100462b1:;
        x0 = (double)((struct o_10046070_v431 *)eax)->f_39594;
    }
E_100462b9:;
    t36 = *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_2dc;
    d37 = xi_fr(pnx_fcw, ((double)((struct o_10001520_v99 *)g_104568fc)->f_2e0) + x0);
    *(uint32_t *)&l_44 = (uint32_t)t36;
    l_64 = (float)((float)((double)((float)d37)));
    d38 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)t36) + x0));
    l_68 = (float)((float)d38);
    eax = cow_f2bits(loc_48_f);
    ecx = t36;
    edx = g_1047bfa8;
    esi = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    x0 = xi_fr(pnx_fcw, ((double)((struct o_10001520_v99 *)g_104568fc)->f_2f0) * ((double)((struct o_10001520_v99 *)g_104568fc)->f_2e8));
    goto L_100462ff;
L_1004631d:;
E_1004631d:;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    goto L_1004631f;
    return 0u;
}

#undef YmElem_YmElem_SetupDevice
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_4d
#undef l_4e
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_GetColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) YmElem_GetColor(((a0) == 0x10046096u ? 1u : (a0) == 0x100460abu ? 2u : (a0) == 0x100460c5u ? 3u : (a0) == 0x100460cau ? 4u : (a0) == 0x100460ddu ? 5u : (a0) == 0x100460e5u ? 6u : (a0) == 0x100460eau ? 7u : (a0) == 0x10046106u ? 8u : (a0) == 0x1004610eu ? 9u : (a0) == 0x10046133u ? 10u : (a0) == 0x1004613bu ? 11u : (a0) == 0x10046149u ? 12u : (a0) == 0x10046161u ? 13u : (a0) == 0x1004616du ? 14u : (a0) == 0x10046194u ? 15u : (a0) == 0x100461fbu ? 16u : (a0) == 0x1004620fu ? 17u : (a0) == 0x10046211u ? 18u : (a0) == 0x1004623du ? 19u : (a0) == 0x1004624au ? 20u : (a0) == 0x1004625bu ? 21u : (a0) == 0x10046263u ? 22u : (a0) == 0x1004626bu ? 23u : (a0) == 0x10046283u ? 24u : (a0) == 0x100462b1u ? 25u : (a0) == 0x100462b9u ? 26u : (a0) == 0x100462ffu ? 27u : (a0) == 0x10046311u ? 28u : (a0) == 0x1004631bu ? 29u : (a0) == 0x1004631du ? 30u : (a0) == 0x1004631fu ? 31u : (a0) == 0x10046327u ? 32u : (a0) == 0x10046331u ? 33u : (a0) == 0x1004634cu ? 34u : (a0) == 0x10046358u ? 35u : (a0) == 0x10046372u ? 36u : 0u), (struct o_10046070_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10046070_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
