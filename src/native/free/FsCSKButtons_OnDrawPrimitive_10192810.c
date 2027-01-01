/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192810 */
#define XI_TYPED
#include "FsCSKButtons_OnDrawPrimitive_10192810.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "FsCSKButtons__getKeytopData_10192c00.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#ifdef XI_STACK
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#else
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#endif
#else
extern uintptr_t YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_ExtraDraw(sp, ...) (YmMenuShape_ExtraDraw)(__VA_ARGS__)
#endif
/* not converted yet: FsCSKButtons_OnDrawPrimitive_inner_step */
#ifdef XI_JUDGE32
#include "FsCSKButtons_OnDrawPrimitive_inner_step_10192cc0.h"
#define FsCSKButtons_OnDrawPrimitive_inner_step(a0) ((uintptr_t)(uint32_t)(FsCSKButtons_OnDrawPrimitive_inner_step)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t FsCSKButtons_OnDrawPrimitive_inner_step(uintptr_t);
#endif
uintptr_t FsCSKButtons_OnDrawPrimitive(uint32_t pnx_entry, struct o_10192810_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10192810_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n18352 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_50;
    uintptr_t l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    uint16_t l_20;
    uintptr_t *l_1c;
    uintptr_t l_18;
    struct o_n18352 *l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_40;
    uintptr_t loc_4c;
    struct o_10192810_t3 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10192810_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10192810_v224 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10192837;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1019283f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10192846;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_10192877;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101928b5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101928be;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101928ca;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101928db;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192903;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c;
            loc_40 = l_40.f_0;
            goto E_10192929;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10192931;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            goto E_1019294d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1019297d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192985;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192991;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101929a0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101929be;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_101929ce;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101929fa;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192a02;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192a0e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192a1d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192a3b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_10192a4b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192a76;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10192a7e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10192a8a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10192a9d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10192abf;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10192acf;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    t1 = self->f_18;
    l_10 = (uint16_t)0u;
    l_e = (uint16_t)0u;
    l_c = (uint16_t)0u;
    l_a = (uint16_t)0u;
    if (t1->f_8 == 0u)
    {
        edx = t1->f_8;
    E_1019283f:;
        ((struct o_10192810_v213 *)self->f_8)->f_62 = (uint8_t)1u;
    }
    else
    {
    E_10192837:;
        t2 = self->f_8;
        ((struct o_10192810_v213 *)t2)->f_62 = (uint8_t)0u;
        edx = t2;
    }
E_10192846:;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    t3 = self->f_18;
    t4 = self->f_18->f_c;
    l_20 = (uint16_t)((struct o_10192810_v213 *)self->f_8)->f_4c_2;
    l_34.f_0 = t4;
    t5 = t3->f_4;
    l_38.f_0 = t5;
    *out_eax = (uintptr_t)t3;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (FsCSKButtons__getKeytopData(t5, (uint32_t)t4, &pnx_callee_eax), ((struct o_10192810_v224 *)pnx_callee_eax));
    }
    t7 = (*out_edx);
    l_14 = (struct o_n18352 *)t6;
    l_18 = 1u;
    l_1c = (uintptr_t *)t6;
    edx = t7;
    ebx = 1u;
    edi = in_edi;
    loc_14 = (uintptr_t)t6;
    loc_18 = 1u;
    loc_1c = (uintptr_t)t6;
L_10192877:;
E_10192877:;
    l_34.f_0 = 1u;
    l_38.f_0 = 1u;
    l_3c.f_0 = ebx;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ebx = ebx;
    *out_edi = edi;
    CTkMenuCtrlData_GetButtonLocate(-68, self->f_8, 1u, (uintptr_t)(&l_10), ebx, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
    t8 = (uint32_t)((int16_t)l_e);
    l_4 = t8;
    t9 = *l_1c;
    l_34.f_0 = t9;
    *out_eax = t9;
    *out_edx = *self->f_14;
    t10 = *self->f_14;
    t11 = l_10;
    t12 = ((struct o_10192810_v245 *)(*self->f_14))->a_0[(int32_t)((uint32_t)t9)];
    t13 = FsCSKButtons_OnDrawPrimitive_inner_step(t9);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        ebx = l_18;
        ebp = (uint32_t)((int16_t)t11);
        edi = t12;
    }
    else
    {
        eax = t13;
        edx = t14;
        ebx = l_18;
        ebp = (uint32_t)((int16_t)t11);
        edi = t12;
    E_101928b5:;
        if ((uint32_t)((int16_t)l_20) != ebx)
        {
            goto L_10192903;
        }
    E_101928be:;
        if (((int16_t)((struct o_10192810_v213 *)self->f_8)->f_5e) <= 0)
        {
            edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10192810_v213 *)self->f_8)->f_5e;
            goto L_101928db;
        }
        ecx = self->f_8;
        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10192810_v213 *)self->f_8)->f_5e;
    E_101928ca:;
        l_34.f_0 = edx;
        l_38.f_0 = 0x1eu;
        t15 = l_4;
        l_3c.f_0 = t15;
        l_40.f_0 = ebp;
        l_44.f_0 = edi;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            ((XI_AT(-72) CTkMenuCtrlData_Blur4Draw(edi, ebp, t15, 0x1eu, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
L_10192931:;
E_10192931:;
    t20 = l_1c + (1);
    l_1c = t20;
    l_18 = (uint32_t)((uint32_t)ebx + 1u);
    if (((int32_t)ebx) < 9)
    {
        edx = ebx;
        loc_14 = (uintptr_t)l_14;
        loc_18 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        loc_1c = (uintptr_t)t20;
        goto L_10192877;
    }
    edx = ebx;
    ebx = (uint32_t)ebx + 1u;
E_1019294d:;
    l_34.f_0 = 1u;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0xbu;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ebx = ebx;
    *out_edi = edi;
    CTkMenuCtrlData_GetButtonLocate(-68, self->f_8, 1u, (uintptr_t)(&l_10), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
    if (((struct o_10192810_v245 *)(*self->f_14))->a_0[(int32_t)(l_14->f_24)] == 0)
    {
        eax = (uint32_t)((int16_t)l_10);
        ebx = (uintptr_t)l_14;
        edi = *self->f_14;
    }
    else
    {
        eax = (uint32_t)((int16_t)l_10);
        ecx = ((struct o_10192810_v245 *)(*self->f_14))->a_0[(int32_t)(l_14->f_24)];
        edx = (uint32_t)((int16_t)l_e);
        ebx = (uintptr_t)l_14;
        edi = *self->f_14;
    E_1019297d:;
        if (l_20 != 0xbu)
        {
        E_101929be:;
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            l_3c.f_0 = 0x80808080u;
            l_40.f_0 = edx;
            l_44.f_0 = eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t23 = (XI_AT(-72) YmMenuShape_Draw(0u, ecx, 0u, eax, edx, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t23;
        }
        else
        {
        E_10192985:;
            if (((int16_t)((struct o_10192810_v213 *)self->f_8)->f_5e) <= 0)
            {
                ebp = ((uint32_t)ebp & 0xffff0000u) | ((struct o_10192810_v213 *)self->f_8)->f_5e;
                edi = self->f_8;
            E_101929a0:;
                l_34.f_0 = 0u;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0x80805020u;
                l_44.f_0 = 0x3f800000u;
                l_48.f_0 = 0x3f800000u;
                l_4c = edx;
                l_50.f_0 = eax;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t22 = YmMenuShape_ExtraDraw(-84, 0x0u, ecx, 0x3f800000u, 0x80805020u, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                eax = t22;
            }
            else
            {
                ebp = ((uint32_t)ebp & 0xffff0000u) | ((struct o_10192810_v213 *)self->f_8)->f_5e;
                edi = self->f_8;
            E_10192991:;
                l_34.f_0 = ebp;
                l_38.f_0 = 0x1eu;
                l_3c.f_0 = edx;
                l_40.f_0 = eax;
                l_44.f_0 = ecx;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = edi;
                    t21 = ((XI_AT(-72) CTkMenuCtrlData_Blur4Draw(ecx, eax, edx, 0x1eu, ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                eax = t21;
            }
        }
    }
E_101929ce:;
    l_34.f_0 = 1u;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0xcu;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ebx = ebx;
    *out_edi = edi;
    CTkMenuCtrlData_GetButtonLocate(-68, self->f_8, 1u, (uintptr_t)(&l_10), 0xcu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
    if (((struct o_10192810_v245 *)(*self->f_14))->a_0[(int32_t)(((struct o_10192810_v355 *)ebx)->f_28)] == 0)
    {
        eax = (uint32_t)((int16_t)l_10);
        edi = *self->f_14;
    }
    else
    {
        eax = (uint32_t)((int16_t)l_10);
        ecx = ((struct o_10192810_v245 *)(*self->f_14))->a_0[(int32_t)(((struct o_10192810_v355 *)ebx)->f_28)];
        edx = (uint32_t)((int16_t)l_e);
        edi = *self->f_14;
    E_101929fa:;
        if (l_20 != 0xcu)
        {
        E_10192a3b:;
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            l_3c.f_0 = 0x80808080u;
            l_40.f_0 = edx;
            l_44.f_0 = eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (XI_AT(-72) YmMenuShape_Draw(0u, ecx, 0u, eax, edx, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t26;
        }
        else
        {
        E_10192a02:;
            if (((int16_t)((struct o_10192810_v213 *)self->f_8)->f_5e) <= 0)
            {
                edi = self->f_8;
            E_10192a1d:;
                l_34.f_0 = 0u;
                l_38.f_0 = 0u;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0x80805020u;
                l_44.f_0 = 0x3f800000u;
                l_48.f_0 = 0x3f800000u;
                l_4c = edx;
                l_50.f_0 = eax;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t25 = YmMenuShape_ExtraDraw(-84, 0x0u, ecx, 0x3f800000u, 0x80805020u, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                eax = t25;
            }
            else
            {
                ebp = ((uint32_t)ebp & 0xffff0000u) | ((struct o_10192810_v213 *)self->f_8)->f_5e;
                edi = self->f_8;
            E_10192a0e:;
                l_34.f_0 = ebp;
                l_38.f_0 = 0x1eu;
                l_3c.f_0 = edx;
                l_40.f_0 = eax;
                l_44.f_0 = ecx;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = edi;
                    t24 = ((XI_AT(-72) CTkMenuCtrlData_Blur4Draw(ecx, eax, edx, 0x1eu, ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                eax = t24;
            }
        }
    }
E_10192a4b:;
    l_34.f_0 = 1u;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0xau;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ebx = ebx;
    *out_edi = edi;
    CTkMenuCtrlData_GetButtonLocate(-68, self->f_8, 1u, (uintptr_t)(&l_10), 0xau, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
    if (((struct o_10192810_v245 *)(*self->f_14))->f_44 == 0u)
    {
        eax = (uint32_t)((int16_t)l_10);
        edx = (uint32_t)((int16_t)l_e);
        ebx = l_2c.f_0;
        ebp = l_30.f_0;
        goto L_10192acf;
    }
    eax = (uint32_t)((int16_t)l_10);
    ecx = ((struct o_10192810_v245 *)(*self->f_14))->f_44;
    edx = (uint32_t)((int16_t)l_e);
    ebx = l_2c.f_0;
    ebp = l_30.f_0;
E_10192a76:;
    if (l_20 != 0xau)
    {
        goto L_10192abf;
    }
E_10192a7e:;
    if (((int16_t)((struct o_10192810_v213 *)self->f_8)->f_5e) <= 0)
    {
        goto L_10192a9d;
    }
    esi = self->f_8;
    edi = ((uint32_t)edi & 0xffff0000u) | ((struct o_10192810_v213 *)self->f_8)->f_5e;
E_10192a8a:;
    l_2c.f_0 = edi;
    l_30.f_0 = 0x1eu;
    l_34.f_0 = edx;
    l_38.f_0 = eax;
    l_3c.f_0 = ecx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = esi;
        t27 = ((XI_AT(-64) CTkMenuCtrlData_Blur4Draw(ecx, eax, edx, 0x1eu, edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = ebp;
    *out_edx = t28;
    return t27;
L_101928db:;
E_101928db:;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0u;
    t16 = ((-(((uint8_t)(((uint8_t)eax) - 1u)) != 0u)) & 0x40402810u) + 0x40402810u;
    l_40.f_0 = t16;
    l_44.f_0 = 0x3f800000u;
    l_48.f_0 = 0x3f800000u;
    t17 = l_4;
    l_4c = t17;
    eax = t17;
    loc_40 = t16;
    loc_4c = t17;
L_10192929:;
E_10192929:;
    l_50.f_0 = ebp;
    {
        pnx_callee_eax = (*out_eax);
        YmMenuShape_ExtraDraw(-84, 0x0u, edi, 0x3f800000u, loc_40, 0u, 0u, ebp, loc_4c, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    goto L_10192931;
L_10192903:;
E_10192903:;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0u;
    t18 = ((-(((uint8_t)(((uint8_t)eax) - 1u)) != 0u)) & 0x40405870u) + 0x40402810u;
    l_40.f_0 = t18;
    l_44.f_0 = 0x3f800000u;
    l_48.f_0 = 0x3f800000u;
    t19 = l_4;
    l_4c = t19;
    eax = t18;
    loc_40 = t18;
    loc_4c = t19;
    goto L_10192929;
L_10192a9d:;
E_10192a9d:;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    l_38.f_0 = 0x80805020u;
    l_3c.f_0 = 0x3f800000u;
    l_40.f_0 = 0x3f800000u;
    l_44.f_0 = edx;
    l_48.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = YmMenuShape_ExtraDraw(-76, 0x0u, ecx, 0x3f800000u, 0x80805020u, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t30 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = ebp;
    *out_edx = t30;
    return t29;
L_10192abf:;
E_10192abf:;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 0x80808080u;
    l_38.f_0 = edx;
    l_3c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-64) YmMenuShape_Draw(0u, ecx, 0u, eax, edx, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
L_10192acf:;
E_10192acf:;
    *out_ebx = ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef YmMenuShape_ExtraDraw
#undef FsCSKButtons_OnDrawPrimitive_inner_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FsCSKButtons_OnDrawPrimitive(((a0) == 0x10192837u ? 1u : (a0) == 0x1019283fu ? 2u : (a0) == 0x10192846u ? 3u : (a0) == 0x10192877u ? 4u : (a0) == 0x101928b5u ? 5u : (a0) == 0x101928beu ? 6u : (a0) == 0x101928cau ? 7u : (a0) == 0x101928dbu ? 8u : (a0) == 0x10192903u ? 9u : (a0) == 0x10192929u ? 10u : (a0) == 0x10192931u ? 11u : (a0) == 0x1019294du ? 12u : (a0) == 0x1019297du ? 13u : (a0) == 0x10192985u ? 14u : (a0) == 0x10192991u ? 15u : (a0) == 0x101929a0u ? 16u : (a0) == 0x101929beu ? 17u : (a0) == 0x101929ceu ? 18u : (a0) == 0x101929fau ? 19u : (a0) == 0x10192a02u ? 20u : (a0) == 0x10192a0eu ? 21u : (a0) == 0x10192a1du ? 22u : (a0) == 0x10192a3bu ? 23u : (a0) == 0x10192a4bu ? 24u : (a0) == 0x10192a76u ? 25u : (a0) == 0x10192a7eu ? 26u : (a0) == 0x10192a8au ? 27u : (a0) == 0x10192a9du ? 28u : (a0) == 0x10192abfu ? 29u : (a0) == 0x10192acfu ? 30u : 0u), (struct o_10192810_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10192810_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
