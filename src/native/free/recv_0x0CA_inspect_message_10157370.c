/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157370 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x0CA_inspect_message_10157370.h"
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiString_c_str_wrapper_a_10258730.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"

/* not converted yet: ntSysChatPrint */
#ifdef XI_JUDGE32
#include "ntSysChatPrint_100d9b20.h"
#ifdef XI_STACK
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t ntSysChatPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ntSysChatPrint(sp, ...) (ntSysChatPrint)(__VA_ARGS__)
#endif
uint32_t recv_0x0CA_inspect_message(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, struct o_10157370_3 *arg3, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100c0500_v2409 *)(uintptr_t)(xi_my + (-164)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 ((unsigned char *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100c0500_v2409 l_a4;
    struct o_10005a40_v6146 l_84;
    _Alignas(8) unsigned char l_80[XI_BY(4, 8)];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100c0500_v2409 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_100c0500_v2409 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100c0500_v2409 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157392;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_1015739c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573a0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573ac;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573b6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573ba;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_ebx = l_b4.f_0;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573bf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573c8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573d6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573e5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573e9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573f0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101573f4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157404;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157409;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_1015740e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157415;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157418;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_1015741e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157425;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157485;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101574e5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_10157557;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_b0.f_0;
            in_esi = l_ac.f_0;
            in_ebp = l_a8.f_0;
            *out_ebp = l_a8.f_0;
            *out_edi = l_b0.f_0;
            *out_esi = l_ac.f_0;
            goto E_101575ab;
        default:
            break;
    }
    l_a8.f_0 = in_ebp;
    l_ac.f_0 = in_esi;
    l_b0.f_0 = in_edi;
    l_b4.f_0 = in_ebx;
    eax = arg1 + 0x3c3a4u;
    ecx = self;
    edx = in_edx;
    ebx = in_ebx;
    esi = (uintptr_t)(&arg3->p_80);
L_10157392:;
E_10157392:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_101573ba;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)esi));
E_1015739c:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101573b6;
    }
E_101573a0:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_101573ba;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
E_101573ac:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_10157392;
    }
L_101573b6:;
E_101573b6:;
    eax = 0u;
L_101573bf:;
E_101573bf:;
    if (eax == 0)
    {
        goto L_101575ab;
    }
E_101573c8:;
    if (((arg3->f_7f >> 2u) - 1u) > 7u)
    {
        goto L_101573f0;
    }
    eax = (arg3->f_7f >> 2u) - 1u;
E_101573d6:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 2:
            ;
        case 4:
            ;
        case 7:
            goto L_101573e5;
        case 1:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            goto L_101573e9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101573ba:;
E_101573ba:;
    eax = ((-cf) + 1u) - cf;
    goto L_101573bf;
L_101573e5:;
E_101573e5:;
    esi = 0u;
L_101573f4:;
E_101573f4:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10157415;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_10157404:;
    if (eax == 2u)
    {
        goto L_1015740e;
    }
E_10157409:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10157418;
    }
L_1015740e:;
E_1015740e:;
    eax = 1u;
L_1015741e:;
E_1015741e:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10157425;
        case 1:
            goto L_10157485;
        case 2:
            goto L_101574e5;
        case 3:
            goto L_10157557;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101573e9:;
E_101573e9:;
    esi = 1u;
    goto L_101573f4;
L_101573f0:;
E_101573f0:;
    esi = l_84.f_0;
    goto L_101573f4;
L_10157415:;
E_10157415:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10157418:;
E_10157418:;
    if (!cf && !zf)
    {
        goto L_101575ab;
    }
    goto L_1015741e;
L_10157425:;
E_10157425:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-180) KaBuffData_ctor_wrapper_f((uintptr_t *)(&l_a4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_b4.f_0 = esi;
    t43 = arg3->f_90;
    l_b8.f_0 = t43;
    l_bc.f_0 = (uintptr_t)(&l_a4);
    *out_eax = (uintptr_t)(&l_a4);
    *out_edx = t43;
    t44 = (XI_AT(-192) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)g_10578768, &l_a4, t43, esi, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t45 = (*out_edx);
    *out_edx = t45;
    {
        *out_ecx = (uintptr_t)(&l_a4);
        t46 = forward_to_XiString_c_str_stub_c((*out_eax), out_ecx, out_edx);
    }
    t47 = ((struct o_100c0500_v2409 *)(*out_ecx));
    t48 = (*out_edx);
    l_b4.f_0 = t46;
    l_b8.f_0 = (uintptr_t)(&arg3->p_80);
    l_bc.f_0 = 0x33u;
    l_c0.f_0 = 0xau;
    *out_ecx = (uintptr_t)t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll((void *)((struct o_100c0500_v2409 *)(*out_ecx)), 0x33u, (*out_edx), 0xau, 0x33u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    l_bc.f_0 = t49;
    l_c0.f_0 = 0u;
    l_c4.f_0 = 0u;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0u;
    l_d0.f_0 = 0x29u;
    *out_edx = t51;
    {
        l_b8.f_0 = (uintptr_t)(&arg3->p_80);
        pnx_callee_eax = (*out_eax);
        t52 = ntSysChatPrint(-212, 0x0u, 0u, 0u, t49, 0x29u, 0u, 0u, 0u, in_cf, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x29u, 0u, 0u, 0u, 0u, t49);
    }
    t53 = (*out_edx);
    *out_edx = t53;
    {
        pnx_callee_esi = (*out_esi);
        t54 = (XI_AT(-180) DmsgTextSubI_wraps_dtor((struct o_10258930_0 *)(&l_a4), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t55 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t55;
    return ((uint32_t)t54 & 0xffffff00u) | 1u;
L_10157485:;
E_10157485:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t29 = ((XI_AT(-180) KaBuffData_ctor_wrapper_g((uintptr_t *)(&l_a4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_b4.f_0 = esi;
    t30 = arg3->f_90;
    l_b8.f_0 = t30;
    l_bc.f_0 = (uintptr_t)(&l_a4);
    *out_edx = (uintptr_t)(&l_a4);
    t31 = (XI_AT(-192) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)g_10578768, &l_a4, t30, esi, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_edx);
    *out_edx = t32;
    {
        *out_ecx = (uintptr_t)(&l_a4);
        t33 = forward_to_XiString_c_str_stub_a((*out_eax), out_ecx, out_edx);
    }
    t34 = ((struct o_100c0500_v2409 *)(*out_ecx));
    t35 = (*out_edx);
    l_b4.f_0 = t33;
    l_b8.f_0 = (uintptr_t)(&arg3->p_80);
    l_bc.f_0 = 0x33u;
    l_c0.f_0 = 0xau;
    *out_ecx = (uintptr_t)t34;
    *out_edx = t35;
    t36 = StringPageDestroyAll((void *)((struct o_100c0500_v2409 *)(*out_ecx)), 0x33u, (*out_edx), 0xau, 0x33u, &pnx_callee_eax, out_ecx, out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    l_bc.f_0 = t36;
    l_c0.f_0 = 0u;
    l_c4.f_0 = 0u;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0u;
    l_d0.f_0 = 0x29u;
    *out_edx = t38;
    {
        l_b8.f_0 = (uintptr_t)(&arg3->p_80);
        pnx_callee_eax = (*out_eax);
        t39 = ntSysChatPrint(-212, 0x0u, 0u, 0u, t36, 0x29u, 0u, 0u, 0u, in_cf, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x29u, 0u, 0u, 0u, 0u, t36);
    }
    t40 = (*out_edx);
    *out_edx = t40;
    {
        pnx_callee_esi = (*out_esi);
        t41 = (XI_AT(-180) DmsgTextSubE_wraps_dtor((struct o_10258860_0 *)(&l_a4), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t42 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t42;
    return ((uint32_t)t41 & 0xffffff00u) | 1u;
L_101574e5:;
E_101574e5:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-180) KaBuffData_ctor_wrapper_e((uintptr_t *)(&l_a4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (uint32_t)(*out_edx);
    l_b4.f_0 = esi;
    t18 = arg3->f_90;
    l_b8.f_0 = t18;
    l_bc.f_0 = (uintptr_t)(&l_a4);
    *out_eax = t18;
    t19 = (XI_AT(-192) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)g_10578768, &l_a4, t18, esi, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_b4.f_0 = 0u;
    l_b8.f_0 = 0xffffffffu;
    l_bc.f_0 = 0x80u;
    l_c0.f_0 = (uintptr_t)((l_80));
    *out_edx = (uintptr_t)((l_80));
    XiString_c_str_wrapper_a((struct o_10258730_0 *)(&l_a4), 0u, (struct o_10147ac0_v466 *)((l_80)), 0x80u, 0xffffffffu);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    l_b4.f_0 = (uintptr_t)((l_80));
    l_b8.f_0 = (uintptr_t)(&arg3->p_80);
    l_bc.f_0 = 0x33u;
    l_c0.f_0 = 0xau;
    *out_eax = (uintptr_t)((l_80));
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0x33u, (*out_edx), 0xau, 0x33u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_bc.f_0 = t22;
    l_c0.f_0 = 0u;
    l_c4.f_0 = 0u;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0u;
    l_d0.f_0 = 0x29u;
    *out_edx = t24;
    {
        l_b8.f_0 = (uintptr_t)(&arg3->p_80);
        pnx_callee_eax = (*out_eax);
        t25 = ntSysChatPrint(-212, 0x0u, 0u, 0u, t22, 0x29u, 0u, 0u, 0u, in_cf, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x29u, 0u, 0u, 0u, 0u, t22);
    }
    t26 = (*out_edx);
    *out_edx = t26;
    {
        pnx_callee_esi = (*out_esi);
        t27 = (XI_AT(-180) DmsgTextSubC_wraps_dtor((struct o_10258650_0 *)(&l_a4), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t28;
    return ((uint32_t)t27 & 0xffffff00u) | 1u;
L_10157557:;
E_10157557:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t3 = ((XI_AT(-180) KaBuffData_ctor_wrapper_d((uintptr_t *)(&l_a4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_b4.f_0 = esi;
    t4 = arg3->f_90;
    l_b8.f_0 = t4;
    l_bc.f_0 = (uintptr_t)(&l_a4);
    *out_edx = (uintptr_t)(&l_a4);
    t5 = (XI_AT(-192) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)g_10578768, &l_a4, t4, esi, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edx = t6;
    {
        *out_ecx = (uintptr_t)(&l_a4);
        t7 = DmsgText_GetText14((*out_eax), out_ecx, out_edx);
    }
    t8 = ((struct o_100c0500_v2409 *)(*out_ecx));
    t9 = (*out_edx);
    l_b4.f_0 = t7;
    l_b8.f_0 = (uintptr_t)(&arg3->p_80);
    l_bc.f_0 = 0x33u;
    l_c0.f_0 = 0xau;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)((struct o_100c0500_v2409 *)(*out_ecx)), 0x33u, (*out_edx), 0xau, 0x33u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_bc.f_0 = t10;
    l_c0.f_0 = 0u;
    l_c4.f_0 = 0u;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0u;
    l_d0.f_0 = 0x29u;
    *out_edx = t12;
    {
        l_b8.f_0 = (uintptr_t)(&arg3->p_80);
        pnx_callee_eax = (*out_eax);
        t13 = ntSysChatPrint(-212, 0x0u, 0u, 0u, t10, 0x29u, 0u, 0u, 0u, in_cf, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x29u, 0u, 0u, 0u, 0u, t10);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_esi = (*out_esi);
        t15 = (XI_AT(-180) DmsgTextSubG_wraps_dtor((struct o_10258a20_0 *)(&l_a4), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101575ab:;
E_101575ab:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef ntSysChatPrint
#undef l_80
#undef l_84
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0CA_inspect_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) recv_0x0CA_inspect_message(((a0) == 0x10157392u ? 1u : (a0) == 0x1015739cu ? 2u : (a0) == 0x101573a0u ? 3u : (a0) == 0x101573acu ? 4u : (a0) == 0x101573b6u ? 5u : (a0) == 0x101573bau ? 6u : (a0) == 0x101573bfu ? 7u : (a0) == 0x101573c8u ? 8u : (a0) == 0x101573d6u ? 9u : (a0) == 0x101573e5u ? 10u : (a0) == 0x101573e9u ? 11u : (a0) == 0x101573f0u ? 12u : (a0) == 0x101573f4u ? 13u : (a0) == 0x10157404u ? 14u : (a0) == 0x10157409u ? 15u : (a0) == 0x1015740eu ? 16u : (a0) == 0x10157415u ? 17u : (a0) == 0x10157418u ? 18u : (a0) == 0x1015741eu ? 19u : (a0) == 0x10157425u ? 20u : (a0) == 0x10157485u ? 21u : (a0) == 0x101574e5u ? 22u : (a0) == 0x10157557u ? 23u : (a0) == 0x101575abu ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10157370_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
