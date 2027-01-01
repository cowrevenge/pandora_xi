/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018f080 */
#define XI_TYPED
#include "FsCandidateMenu_OnKeyDown_1018f080.h"
#include "FsCandidateList_getCandidateNum_101b4b70.h"
#include "Input_IsCursorActive_10008830.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t FsCandidateMenu_OnKeyDown(uint32_t pnx_entry, struct o_1018f080_1 *self, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_1018f080_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    struct o_1018f080_v548 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1018f080_v548 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_1018f080_t3 *t20;
    struct o_1018f080_v548 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1018f080_v548 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1018f080_t3 *t29;
    struct o_1018f080_t3 *t3;
    struct o_1018f080_v548 *t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1018f080_v548 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1018f080_v548 *t39;
    struct o_1018f080_v548 *t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1018f080_v548 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    struct o_1018f080_v548 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1018f080_v548 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1018f080_v548 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_1018f080_v548 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_1018f080_v548 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t7;
    struct o_1018f080_v548 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f091;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0a0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0af;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0c3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0c7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0d7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0e9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0f1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f0ff;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f103;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f113;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f11b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f12b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f12f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f13d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f148;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f152;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f16e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f174;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f182;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f188;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f18a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f18c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f18e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f19c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f19f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1ad;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1bd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1c5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1d5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1d9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1e6;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1f4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f1fd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f201;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f20a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f20e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f21b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f229;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f232;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f236;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f23f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f243;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f253;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f257;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f267;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f26c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f271;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f275;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f283;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f287;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f295;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f299;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018f2a9;
        default:
            break;
    }
    t1 = self->f_8->f_56;
    if (((int16_t)t1) > 0)
    {
        eax = (uintptr_t)self->f_8;
        edx = in_edx;
        goto L_1018f2a9;
    }
E_1018f091:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u) > 0x1du)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
        edx = in_edx;
        goto L_1018f2a9;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
E_1018f0a0:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1018f1ad;
        case 1:
            goto L_1018f103;
        case 2:
            ecx = 2u;
            goto L_1018f20e;
        case 3:
            ecx = 3u;
            goto L_1018f1d9;
        case 4:
            goto L_1018f0af;
        case 8:
            goto L_1018f12f;
        case 11:
            goto L_1018f257;
        case 16:
            goto L_1018f0c7;
        case 17:
            goto L_1018f299;
        case 29:
            goto L_1018f243;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            edx = in_edx;
            goto L_1018f2a9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1018f0af:;
E_1018f0af:;
    t63 = (uintptr_t)self->f_14;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = (uintptr_t)self->f_14->f_0;
    t64 = self->f_14->f_0;
    t65 = XI_CALL_AT(-4, (uintptr_t)t64->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t63, (uintptr_t)0u, 3u, (uintptr_t)5u, (uintptr_t)0u, (uintptr_t)((uint32_t)((int16_t)arg2)));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_1018f0c3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f0c7:;
E_1018f0c7:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1018f0e9;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1018f0d7:;
    if (eax == 2u)
    {
        goto L_1018f2a9;
    }
E_1018f0e0:;
    if (eax == 3u)
    {
        goto L_1018f2a9;
    }
L_1018f0e9:;
E_1018f0e9:;
    if (eax != 0)
    {
        goto L_1018f2a9;
    }
E_1018f0f1:;
    *out_eax = arg2;
    *out_edx = (uintptr_t)self->f_0;
    t60 = self->f_0;
    t61 = XI_CALL_AT(-4, (uintptr_t)t60->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)arg2);
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_1018f0ff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f103:;
E_1018f103:;
    *out_eax = eax;
    *out_edx = in_edx;
    t54 = Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, (*out_edx), 0xc8u, &pnx_callee_eax);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_1018f113:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1018f2a9;
    }
E_1018f11b:;
    t56 = (uintptr_t)self->f_14;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t57 = self->f_14->f_0;
    t58 = XI_CALL_AT(-4, (uintptr_t)t57->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 3u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_1018f12b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f12f:;
E_1018f12f:;
    if (self->f_2201_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_2201_1;
        edx = in_edx;
        goto L_1018f2a9;
    }
E_1018f13d:;
    *out_eax = (uintptr_t)self->f_14->f_0;
    *out_edx = in_edx;
    t42 = self->f_14->f_0;
    t43 = XI_CALL_AT(-16, (uintptr_t)t42->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 0u);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_1018f148:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (FsCandidateList_getCandidateNum((struct o_1010d190_v6 *)(&self->p_18), &pnx_callee_eax), pnx_callee_eax);
    }
    ebx = eax;
    eax = t45;
E_1018f152:;
    arg_0x4 = eax;
    t46 = xi_divs((uint32_t)ebx, 7u);
    t47 = xi_mods((uint32_t)ebx, 7u);
    if (((int32_t)(t47 + 2u)) >= ((int16_t)arg2))
    {
        eax = t46;
        edx = t47;
        edi = t47 + 2u;
        zf = (t47 + 2u) == ((uint32_t)((int16_t)arg2));
        sf = ((int32_t)((t47 + 2u) - ((uint32_t)((int16_t)arg2)))) < 0;
        of = (((t47 + 2u) ^ ((uint32_t)((int16_t)arg2))) & ((t47 + 2u) ^ ((t47 + 2u) - ((uint32_t)((int16_t)arg2))))) >> 0x1fu;
        goto L_1018f18a;
    }
    eax = t46;
    edx = t47;
    edi = t47 + 2u;
L_1018f16e:;
E_1018f16e:;
    if (((int32_t)ebx) >= ((int32_t)arg_0x4))
    {
        goto L_1018f188;
    }
E_1018f174:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t48 = self->f_14->f_0;
    t49 = XI_CALL_AT(-16, (uintptr_t)t48->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1018f182:;
    if (((int32_t)(edi + 1u)) < ((int16_t)arg2))
    {
        ebx = (uint32_t)ebx + 1u;
        edi = edi + 1u;
        goto L_1018f16e;
    }
    edi = edi + 1u;
L_1018f188:;
E_1018f188:;
    zf = edi == ((uint32_t)((int16_t)arg2));
    sf = ((int32_t)(edi - ((uint32_t)((int16_t)arg2)))) < 0;
    of = ((edi ^ ((uint32_t)((int16_t)arg2))) & (edi ^ (edi - ((uint32_t)((int16_t)arg2))))) >> 0x1fu;
L_1018f18a:;
E_1018f18a:;
    if (!(zf || (sf != of)))
    {
    E_1018f18c:;
        edi = edi - ((uint32_t)((int16_t)arg2));
    L_1018f18e:;
    E_1018f18e:;
        *out_eax = (uintptr_t)self->f_14->f_0;
        *out_edx = edx;
        t51 = self->f_14->f_0;
        t52 = XI_CALL_AT(-16, (uintptr_t)t51->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 3u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
    E_1018f19c:;
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_1018f18e;
        }
    }
E_1018f19f:;
    self->f_2201_1 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f1ad:;
E_1018f1ad:;
    *out_eax = eax;
    *out_edx = in_edx;
    t36 = Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, (*out_edx), 0xd0u, &pnx_callee_eax);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1018f1bd:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1018f2a9;
    }
E_1018f1c5:;
    t38 = (uintptr_t)self->f_14;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t39 = self->f_14->f_0;
    t40 = XI_CALL_AT(-4, (uintptr_t)t39->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_1018f1d5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f1d9:;
E_1018f1d9:;
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t27 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, (*out_ebx), (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_1018f1e6:;
    t29 = self->f_14;
    if (((uint8_t)eax) == 0u)
    {
        ecx = (uintptr_t)t29;
        esi = (uintptr_t)t29;
        goto L_1018f201;
    }
    ecx = (uintptr_t)t29;
    esi = (uintptr_t)t29;
E_1018f1f4:;
    *out_eax = (uintptr_t)((struct o_1018f080_t3 *)esi)->f_0;
    *out_edx = edx;
    t30 = ((struct o_1018f080_t3 *)esi)->f_0;
    t31 = XI_CALL_AT(-4, (uintptr_t)t30->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)0u);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_1018f1fd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f201:;
E_1018f201:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1018f080_t3 *)esi)->f_0;
    t33 = ((struct o_1018f080_t3 *)esi)->f_0;
    t34 = XI_CALL_AT(-4, (uintptr_t)t33->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_1018f20a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f20e:;
E_1018f20e:;
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t18 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, (*out_ebx), (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1018f21b:;
    t20 = self->f_14;
    if (((uint8_t)eax) == 0u)
    {
        ecx = (uintptr_t)t20;
        esi = (uintptr_t)t20;
        goto L_1018f236;
    }
    ecx = (uintptr_t)t20;
    esi = (uintptr_t)t20;
E_1018f229:;
    *out_eax = (uintptr_t)((struct o_1018f080_t3 *)esi)->f_0;
    *out_edx = edx;
    t21 = ((struct o_1018f080_t3 *)esi)->f_0;
    t22 = XI_CALL_AT(-4, (uintptr_t)t21->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)1u, (uintptr_t)0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1018f232:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f236:;
E_1018f236:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1018f080_t3 *)esi)->f_0;
    t24 = ((struct o_1018f080_t3 *)esi)->f_0;
    t25 = XI_CALL_AT(-4, (uintptr_t)t24->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)0u);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_1018f23f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f243:;
E_1018f243:;
    t14 = (uintptr_t)self->f_14;
    *out_eax = (uintptr_t)self->f_14->f_0;
    *out_edx = in_edx;
    t15 = self->f_14->f_0;
    t16 = XI_CALL_AT(-4, (uintptr_t)t15->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 3u, (uintptr_t)6u, (uintptr_t)0u, (uintptr_t)0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1018f253:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f257:;
E_1018f257:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1018f271;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1018f267:;
    if (eax == 2u)
    {
        goto L_1018f287;
    }
E_1018f26c:;
    if (eax == 3u)
    {
        goto L_1018f287;
    }
L_1018f271:;
E_1018f271:;
    if (eax != 0)
    {
        goto L_1018f287;
    }
E_1018f275:;
    t7 = (uintptr_t)self->f_14;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t8 = self->f_14->f_0;
    t9 = XI_CALL_AT(-4, (uintptr_t)t8->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)eax, (uintptr_t)eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1018f283:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f287:;
E_1018f287:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t11 = self->f_0;
    t12 = XI_CALL_AT(-4, (uintptr_t)t11->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)arg2);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1018f295:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f299:;
E_1018f299:;
    t3 = self->f_14;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t4 = self->f_14->f_0;
    t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)7u, (uintptr_t)0u, (uintptr_t)0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1018f2a9:;
E_1018f2a9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a15) FsCandidateMenu_OnKeyDown(((a0) == 0x1018f091u ? 1u : (a0) == 0x1018f0a0u ? 2u : (a0) == 0x1018f0afu ? 3u : (a0) == 0x1018f0c3u ? 4u : (a0) == 0x1018f0c7u ? 5u : (a0) == 0x1018f0d7u ? 6u : (a0) == 0x1018f0e0u ? 7u : (a0) == 0x1018f0e9u ? 8u : (a0) == 0x1018f0f1u ? 9u : (a0) == 0x1018f0ffu ? 10u : (a0) == 0x1018f103u ? 11u : (a0) == 0x1018f113u ? 12u : (a0) == 0x1018f11bu ? 13u : (a0) == 0x1018f12bu ? 14u : (a0) == 0x1018f12fu ? 15u : (a0) == 0x1018f13du ? 16u : (a0) == 0x1018f148u ? 17u : (a0) == 0x1018f152u ? 18u : (a0) == 0x1018f16eu ? 19u : (a0) == 0x1018f174u ? 20u : (a0) == 0x1018f182u ? 21u : (a0) == 0x1018f188u ? 22u : (a0) == 0x1018f18au ? 23u : (a0) == 0x1018f18cu ? 24u : (a0) == 0x1018f18eu ? 25u : (a0) == 0x1018f19cu ? 26u : (a0) == 0x1018f19fu ? 27u : (a0) == 0x1018f1adu ? 28u : (a0) == 0x1018f1bdu ? 29u : (a0) == 0x1018f1c5u ? 30u : (a0) == 0x1018f1d5u ? 31u : (a0) == 0x1018f1d9u ? 32u : (a0) == 0x1018f1e6u ? 33u : (a0) == 0x1018f1f4u ? 34u : (a0) == 0x1018f1fdu ? 35u : (a0) == 0x1018f201u ? 36u : (a0) == 0x1018f20au ? 37u : (a0) == 0x1018f20eu ? 38u : (a0) == 0x1018f21bu ? 39u : (a0) == 0x1018f229u ? 40u : (a0) == 0x1018f232u ? 41u : (a0) == 0x1018f236u ? 42u : (a0) == 0x1018f23fu ? 43u : (a0) == 0x1018f243u ? 44u : (a0) == 0x1018f253u ? 45u : (a0) == 0x1018f257u ? 46u : (a0) == 0x1018f267u ? 47u : (a0) == 0x1018f26cu ? 48u : (a0) == 0x1018f271u ? 49u : (a0) == 0x1018f275u ? 50u : (a0) == 0x1018f283u ? 51u : (a0) == 0x1018f287u ? 52u : (a0) == 0x1018f295u ? 53u : (a0) == 0x1018f299u ? 54u : (a0) == 0x1018f2a9u ? 55u : 0u), (struct o_1018f080_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (struct o_1018f080_1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
