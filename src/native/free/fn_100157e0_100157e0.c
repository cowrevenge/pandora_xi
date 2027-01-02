/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100157e0 */
#define XI_TYPED
#include "fn_100157e0_100157e0.h"
#include "App_RunWithCOM_10015ab0.h"
#include "App_SetErrorCode_100164c0.h"
#include "Gfx_CreateD3DHolder_10002f20.h"
#include "Gfx_DestroyD3DHolder_10003040.h"
#include "XiExit_10015f50.h"
#include "YmSoundElem_YmSoundElem_shutdown_stream_10035900.h"
#include "YmSoundElem_init_globals_wrapper_10016150.h"
#include "fsInitFileSystem_10015cb0.h"
#include "main_forward_helper_10001e00.h"
#include "main_inner_step_10016ff0.h"
#include "main_inner_step_a_10016f40.h"
#include "main_inner_step_b_10016f10.h"
#include "main_inner_step_c_10016820.h"
#include "main_inner_step_e_10002bc0.h"
#include "main_inner_step_f_10002460.h"
#include "main_inner_step_g_10001e10.h"
#include "main_set_global_helper_10016490.h"
#include "main_step_os_version_service_pack_string_10015f80.h"
#include "parse_sound_command_line_10002b20.h"
#include "pol_viewer_api_slot_694_103107be.h"
#include "registry_read_region_code_100160c0.h"

/* not converted yet: main_inner_step_d */
#ifdef XI_JUDGE32
#include "main_inner_step_d_100165b0.h"
#ifdef XI_STACK
#define main_inner_step_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31) ((uintptr_t)(uint32_t)(main_inner_step_d)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define main_inner_step_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31) ((uintptr_t)(uint32_t)(main_inner_step_d)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t main_inner_step_d(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define main_inner_step_d(sp, ...) (main_inner_step_d)(__VA_ARGS__)
#endif
/* not converted yet: imeui_load_functions */
#ifdef XI_JUDGE32
#include "imeui_load_functions_10016e40.h"
#ifdef XI_STACK
#define imeui_load_functions(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(imeui_load_functions)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define imeui_load_functions(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(imeui_load_functions)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t imeui_load_functions(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define imeui_load_functions(sp, ...) (imeui_load_functions)(__VA_ARGS__)
#endif
/* not converted yet: keyinput_load_library */
#ifdef XI_JUDGE32
#include "keyinput_load_library_10016f60.h"
#ifdef XI_STACK
#define keyinput_load_library(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(keyinput_load_library)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define keyinput_load_library(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(keyinput_load_library)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t keyinput_load_library(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define keyinput_load_library(sp, ...) (keyinput_load_library)(__VA_ARGS__)
#endif
uintptr_t fn_100157e0(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    uint32_t l_4;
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
    uintptr_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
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
    struct x_menu_conf1 *t2;
    uintptr_t t20;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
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
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015819;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015824;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015846;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015872;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001587a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158a3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158aa;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158b1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158b6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158bb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158c3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158cb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158d0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100158d8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015909;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015919;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015926;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015933;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001593a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015941;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001594a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001595c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015963;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001596a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015973;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015978;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159aa;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159b1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159b6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159bd;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159d7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159de;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100159fa;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a03;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a0c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a11;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a15;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a1a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a29;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a2d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a3a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a3f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a44;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a4d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a52;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a57;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a74;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a83;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a88;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_10015a8d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a95;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10015a9f;
        default:
            break;
    }
    t1 = g_104569b4;
    t2 = g_104569b0;
    g_10662dcc = 0u;
    g_10456a28 = (uintptr_t)(&g_10456984);
    g_10456a2c.f_0 = (struct o_n22100 *)t1;
    *out_edx = in_edx;
    {
        *out_ecx = (uintptr_t)t2;
        t3 = (XI_AT(-36) main_forward_helper(t1, out_ecx, out_edx, t2));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10015819:;
    if (((uint8_t)eax) == 0u)
    {
        loc_c = 0x88770000u;
    }
    else
    {
    E_10015824:;
        t6 = g_104569d0;
        ((struct o_10001240_v326 *)g_10456a28)->f_8_4 = t6;
        t7 = g_10456a28;
        t8 = g_104569d4;
        ((struct o_10001240_v326 *)t7)->f_4 = t8;
        *out_eax = t6;
        t9 = pol_viewer_api_slot_694(((void *)(*out_ecx)), (*out_edx));
        eax = t9;
    E_10015846:;
        ((struct o_10001240_v326 *)g_10456a28)->f_c = eax;
        t10 = (((g_104569f4 << 7u) ^ (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4) & 0x80u) ^ (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4;
        t11 = g_10456a28;
        t12 = ((struct o_10001240_v326 *)g_10456a28)->f_18_4;
        ((struct o_10001240_v326 *)t11)->f_18_4 = t10;
        *out_eax = t11;
        *out_ecx = t12;
        *out_edx = t10;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-32) parse_sound_command_line(0u, (void *)(*out_ecx), (uint32_t)(*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    E_10015872:;
        if (((uint8_t)eax) == 0u)
        {
            loc_c = 0x88770000u;
        }
        else
        {
        E_1001587a:;
            t16 = (((g_104569f4 << 7u) ^ (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4) & 0x80u) ^ (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4;
            t17 = ((struct o_10001240_v326 *)g_10456a28)->f_18_4;
            ((struct o_10001240_v326 *)g_10456a28)->f_18_4 = t16;
            *out_eax = g_104569d4;
            *out_ecx = t17;
            t18 = g_104569d4;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = t16;
                t19 = (XI_AT(-36) registry_read_region_code(0u, (uint32_t)(*out_ebx), (*out_esi), (uint32_t)(*out_ebx), (*out_esi), t18, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        E_100158a3:;
            if (((uint8_t)eax) != 0u)
            {
            E_100158b1:;
                loc_20 = (uintptr_t)(&g_1035055e);
            }
            else
            {
            E_100158aa:;
                loc_20 = (uintptr_t)(&g_1035055c);
            }
        E_100158b6:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t22 = main_set_global_helper(loc_20);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        E_100158bb:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t25 = (XI_AT(-32) fsInitFileSystem(0u, ((void *)ecx), in_af, in_cf, in_df, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t26 = (*out_ecx);
            t27 = (*out_edx);
            eax = t25;
            ecx = t26;
            edx = t27;
        E_100158c3:;
            if (((uint8_t)eax) == 0u)
            {
                loc_c = 0x88770000u;
            }
            else
            {
            E_100158cb:;
                *out_eax = eax;
                *out_ecx = ecx;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t28 = ((XI_AT(-32) main_step_os_version_service_pack_string((*out_edi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
            E_100158d0:;
                if (((uint8_t)eax) == 0u)
                {
                    loc_c = 0x88770000u;
                }
                else
                {
                E_100158d8:;
                    *out_eax = g_10456a7c;
                    t31 = g_10456a7c;
                    t32 = g_104569b8;
                    t33 = g_104569ac;
                    t34 = g_10456a58;
                    t35 = g_10456c08;
                    t36 = main_inner_step_d(-60, 0x0u, t32, t32, t31, (uintptr_t)(&g_10350450), (uintptr_t)(&g_10350350), t33, in_af, in_cf, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), t33, (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebp), (*out_edi), (*out_esi), t34, t35, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    t37 = (*out_ecx);
                    t38 = (*out_edx);
                    eax = t36;
                    ecx = t37;
                    edx = t38;
                    esi = t34;
                    edi = t35;
                E_10015909:;
                    g_104569a8 = eax;
                    if (eax == 0)
                    {
                        loc_c = 0x88770000u;
                    }
                    else
                    {
                    E_10015919:;
                        if (g_104569ec.f_0_1 != 1u)
                        {
                            ecx = ((uint32_t)ecx & 0xffffff00u) | g_104569ec.f_0_1;
                            ebp = eax;
                        }
                        else
                        {
                            ebp = eax;
                        E_10015926:;
                            *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
                            t39 = g_104569b8;
                            {
                                pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
                                t40 = imeui_load_functions(-40, 0x0u, t39, (uintptr_t)((struct x_menu_conf1 *)eax), t39, in_af, in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            }
                            t41 = (*out_ecx);
                            eax = t40;
                            ecx = t41;
                        E_10015933:;
                            if (((uint8_t)eax) != 0u)
                            {
                            E_10015941:;
                                if (g_104569ec.f_0_1 == 1u)
                                {
                                E_1001594a:;
                                    *out_eax = g_104569a8;
                                    *out_edx = g_104569b8;
                                    t42 = g_104569a8;
                                    t43 = g_104569b8;
                                    {
                                        l_24.f_0 = t42;
                                        pnx_callee_eax = (*out_eax);
                                        t44 = keyinput_load_library(-40, 0x0u, (uintptr_t)((void *)ecx), t43, in_af, in_cf, in_df, (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
                                    }
                                    t45 = (*out_ecx);
                                    t46 = (*out_edx);
                                    eax = t44;
                                    ecx = t45;
                                    edx = t46;
                                E_1001595c:;
                                    if (((uint8_t)eax) != 0u)
                                    {
                                    E_1001596a:;
                                        if (g_104569ec.f_0_1 == 1u)
                                        {
                                        E_10015973:;
                                            (XI_AT(-32) main_inner_step_a(0u, ((void *)ecx), (*out_eax), out_ecx));
                                            t47 = (*out_ecx);
                                            ecx = t47;
                                        }
                                    }
                                    else
                                    {
                                    E_10015963:;
                                        g_104569ec.f_0_1 = (uint8_t)((uint8_t)eax);
                                    }
                                }
                            }
                            else
                            {
                            E_1001593a:;
                                g_104569ec.f_0_1 = (uint8_t)((uint8_t)eax);
                            }
                        }
                    E_10015978:;
                        t48 = (void *)XI_NARROW((l_8 & 0xffffff00u) | (((struct o_10002bc0_v2 *)g_103d3cb8)->f_58 != 0u));
                        t49 = (l_4 & 0xffffff00u) | (g_10456a7c == 0);
                        *out_eax = ((uint32_t)g_10456a7c & 0xffffff00u) | (((struct o_10002bc0_v2 *)g_103d3cb8)->f_58 != 0u);
                        *out_edx = g_103d3cb8;
                        t50 = g_10456a7c;
                        t51 = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_58;
                        t52 = g_103d3cb8;
                        t53 = (XI_AT(-52) Gfx_CreateD3DHolder((uintptr_t)t48, t49, (uintptr_t)t48, ebp, ((struct o_10002f20_4 *)esi), edi, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
                        t54 = (*out_ecx);
                        t55 = (*out_edx);
                        eax = t53;
                        ecx = t54;
                        edx = t55;
                        ebx = t49;
                    E_100159aa:;
                        if (((uint8_t)eax) != 0u)
                        {
                            goto L_10015a03;
                        }
                    E_100159b1:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t56 = (XI_AT(-32) Gfx_DestroyD3DHolder((*out_edx), out_edx, (*out_eax)));
                        t57 = (*out_ecx);
                        t58 = (*out_edx);
                        eax = t56;
                        ecx = t57;
                        edx = t58;
                    E_100159b6:;
                        *out_edx = edx;
                        App_SetErrorCode(0u);
                        t59 = (*out_edx);
                        edx = t59;
                    E_100159bd:;
                        *out_eax = g_10456a58;
                        *out_edx = edx;
                        t60 = g_10456a58;
                        t61 = g_10456c08;
                        t62 = (XI_AT(-56) Gfx_CreateD3DHolder(t61, ebx, 1u, ebp, (struct o_10002f20_4 *)t60, t61, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
                        t63 = (*out_ecx);
                        t64 = (*out_edx);
                        eax = t62;
                        ecx = t63;
                        edx = t64;
                    E_100159d7:;
                        if (((uint8_t)eax) == 0u)
                        {
                            loc_c = 0x88770000u;
                            goto L_10015a2d;
                        }
                    E_100159de:;
                        t65 = g_103d3cb8;
                        ((struct o_10002bc0_v2 *)t65)->f_58 = 1u;
                        if (g_103d3cbc->f_474 == 0u)
                        {
                            eax = (uintptr_t)g_103d3cbc;
                            ecx = ((uint32_t)ecx & 0xffffff00u) | g_103d3cbc->f_474;
                            edx = t65;
                            goto L_10015a95;
                        }
                        edx = t65;
                    E_100159fa:;
                        t66 = g_103d3cb8;
                        ((struct o_10002bc0_v2 *)t66)->f_5c = 1u;
                        ecx = t66;
                    L_10015a03:;
                    E_10015a03:;
                        if (g_10456a88 == 0)
                        {
                            eax = g_10456a88;
                            goto L_10015a15;
                        }
                        eax = g_10456a88;
                    E_10015a0c:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t69 = (XI_AT(-32) YmSoundElem_init_globals_wrapper(0u, ((void *)ecx), in_df, (uint32_t)(*out_ebx), (*out_edi), edx, (*out_esi), (uint32_t)(*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t70 = (*out_ecx);
                        t71 = (*out_edx);
                        eax = t69;
                        ecx = t70;
                        edx = t71;
                    E_10015a11:;
                        if (((uint8_t)eax) == 0u)
                        {
                            loc_c = 0x88770000u;
                            goto L_10015a2d;
                        }
                    L_10015a15:;
                    E_10015a15:;
                        *out_ebx = ebx;
                        *out_ecx = ecx;
                        (XI_AT(-32) main_inner_step_f(in_cf, in_df, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
                        t72 = (*out_ecx);
                        ecx = t72;
                    E_10015a1a:;
                        *out_eax = arg1;
                        {
                            l_24.f_0 = arg1;
                            l_20.f_0 = arg2;
                            t73 = (XI_AT(-40) App_RunWithCOM(0u, ((void *)ecx), in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), arg2, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                        }
                        t74 = (*out_ecx);
                        t75 = (*out_edx);
                        eax = t73;
                        ecx = t74;
                        edx = t75;
                    E_10015a29:;
                        loc_c = eax;
                    }
                }
            }
        }
    }
L_10015a2d:;
E_10015a2d:;
    if (g_10456a88 == 0)
    {
        eax = g_10456a88;
    }
    else
    {
        eax = g_10456a88;
    E_10015a3a:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t76 = ((XI_AT(-16) YmSoundElem_YmSoundElem_shutdown_stream(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t77 = (*out_ecx);
        t78 = (*out_edx);
        eax = t76;
        ecx = t77;
        edx = t78;
    }
E_10015a3f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t79 = (XI_AT(-16) Gfx_DestroyD3DHolder((*out_edx), out_edx, (*out_eax)));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
E_10015a44:;
    if (g_104569ec.f_0_1 == 1u)
    {
    E_10015a4d:;
        *out_eax = eax;
        t82 = (XI_AT(-16) main_inner_step_b(((void *)ecx), edx, out_ecx, out_edx));
        t83 = (*out_ecx);
        t84 = (*out_edx);
        eax = t82;
        ecx = t83;
        edx = t84;
    E_10015a52:;
        *out_eax = eax;
        t85 = main_inner_step();
        eax = t85;
    }
E_10015a57:;
    *out_eax = eax;
    t86 = g_104569a8;
    t87 = g_104569ac;
    {
        l_1c.f_0 = (uintptr_t)(&g_10350450);
        pnx_callee_eax = (*out_eax);
        *out_ecx = t86;
        t88 = ((XI_AT(-32) main_inner_step_c(0u, t87, (*out_esi), (*out_esi), (uintptr_t)(&g_10350350), (uint32_t)t87, t86, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_10015a74:;
    g_104569a8 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    t91 = (XI_AT(-32) XiExit(edx, out_edx, (*out_eax)));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
E_10015a83:;
    *out_eax = eax;
    *out_ecx = ecx;
    t94 = main_inner_step_e((*out_eax));
    t95 = (*out_ecx);
    t96 = (*out_edx);
    eax = t94;
    ecx = t95;
    edx = t96;
E_10015a88:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        ((XI_AT(-32) main_inner_step_g(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_10015a8d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_c;
L_10015a95:;
E_10015a95:;
    *out_ecx = ecx;
    *out_edx = edx;
    App_SetErrorCode(0x7d1u);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    ecx = t67;
    edx = t68;
E_10015a9f:;
    loc_c = 0x88770000u;
    goto L_10015a2d;
    return 0u;
}

#undef main_inner_step_d
#undef imeui_load_functions
#undef keyinput_load_library
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100157e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) fn_100157e0(((a0) == 0x10015819u ? 1u : (a0) == 0x10015824u ? 2u : (a0) == 0x10015846u ? 3u : (a0) == 0x10015872u ? 4u : (a0) == 0x1001587au ? 5u : (a0) == 0x100158a3u ? 6u : (a0) == 0x100158aau ? 7u : (a0) == 0x100158b1u ? 8u : (a0) == 0x100158b6u ? 9u : (a0) == 0x100158bbu ? 10u : (a0) == 0x100158c3u ? 11u : (a0) == 0x100158cbu ? 12u : (a0) == 0x100158d0u ? 13u : (a0) == 0x100158d8u ? 14u : (a0) == 0x10015909u ? 15u : (a0) == 0x10015919u ? 16u : (a0) == 0x10015926u ? 17u : (a0) == 0x10015933u ? 18u : (a0) == 0x1001593au ? 19u : (a0) == 0x10015941u ? 20u : (a0) == 0x1001594au ? 21u : (a0) == 0x1001595cu ? 22u : (a0) == 0x10015963u ? 23u : (a0) == 0x1001596au ? 24u : (a0) == 0x10015973u ? 25u : (a0) == 0x10015978u ? 26u : (a0) == 0x100159aau ? 27u : (a0) == 0x100159b1u ? 28u : (a0) == 0x100159b6u ? 29u : (a0) == 0x100159bdu ? 30u : (a0) == 0x100159d7u ? 31u : (a0) == 0x100159deu ? 32u : (a0) == 0x100159fau ? 33u : (a0) == 0x10015a03u ? 34u : (a0) == 0x10015a0cu ? 35u : (a0) == 0x10015a11u ? 36u : (a0) == 0x10015a15u ? 37u : (a0) == 0x10015a1au ? 38u : (a0) == 0x10015a29u ? 39u : (a0) == 0x10015a2du ? 40u : (a0) == 0x10015a3au ? 41u : (a0) == 0x10015a3fu ? 42u : (a0) == 0x10015a44u ? 43u : (a0) == 0x10015a4du ? 44u : (a0) == 0x10015a52u ? 45u : (a0) == 0x10015a57u ? 46u : (a0) == 0x10015a74u ? 47u : (a0) == 0x10015a83u ? 48u : (a0) == 0x10015a88u ? 49u : (a0) == 0x10015a8du ? 50u : (a0) == 0x10015a95u ? 51u : (a0) == 0x10015a9fu ? 52u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
