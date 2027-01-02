/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b20e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsPs2TextInput_process_key_input_inner_step_10017010.h"
#include "FsSjisToAscii_101b4450.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"
#include "free_ismbclegal_10315c54_10315c54.h"

/* not converted yet: FsTextInput_onChar */
#ifdef XI_JUDGE32
#include "FsTextInput_onChar_101b6810.h"
#ifdef XI_STACK
#define FsTextInput_onChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsTextInput_onChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define FsTextInput_onChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsTextInput_onChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t FsTextInput_onChar(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsTextInput_onChar(sp, ...) (FsTextInput_onChar)(__VA_ARGS__)
#endif
void FsPs2TextInput_FsPs2TextInput_process_key_input(uint32_t pnx_entry, uintptr_t self, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_944 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2372)))
#define l_940 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2368)))
#define l_93c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2364)))
#define l_938 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2360)))
#define l_934 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2356)))
#define l_930 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2352)))
#define l_92c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2348)))
#define l_928 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2344)))
#define l_924 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2340)))
#define l_920 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2336)))
#define l_91c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2332)))
#define l_918 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2328)))
#define l_914 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-2324)))
#define l_910 (*(uint8_t **)(uintptr_t)(xi_my + (-2320)))
#define l_90c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2316)))
#define l_908 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2312)))
#define l_904 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2308)))
#define l_900 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-2304)))
#define l_8fc (*(struct o_n23218 *)(uintptr_t)(xi_my + (-2300)))
#define l_8f8 ((uintptr_t *)(uintptr_t)(xi_my + (-2296)))
#define l_8f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2292)))
#define l_8f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2288)))
#define l_8ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2284)))
#define l_8e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2280)))
#define l_8e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2276)))
#define l_8e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2272)))
#define l_8dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2268)))
#define l_8d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2264)))
#define l_8d4 (*(struct o_n22968 *)(uintptr_t)(xi_my + (-2260)))
#define l_388 (*(struct o_n22360 *)(uintptr_t)(xi_my + (-904)))
#define l_1c4 (*(struct o_n23217 *)(uintptr_t)(xi_my + (-452)))
#else
    struct o_100013c0_t3 l_944;
    struct o_100013c0_t3 l_940;
    struct o_10005a40_v6732 l_93c;
    struct o_100013c0_t3 l_938;
    struct o_10005a40_v6732 l_934;
    struct o_10005a40_v6732 l_930;
    struct o_10005a40_v6146 l_92c;
    struct o_10005a40_v6146 l_928;
    struct o_10005a40_v6732 l_924;
    struct o_10005a40_v6146 l_920;
    struct o_10005a40_v6732 l_91c;
    struct o_10005a40_v6732 l_918;
    struct o_100669d0_v1636 l_914;
    uint8_t *l_910;
    struct o_10005a40_v6146 l_90c;
    struct o_10005a40_v6146 l_908;
    struct o_10005a40_v6146 l_904;
    struct o_100669d0_v1636 l_900;
    struct o_n23218 l_8fc;
    uintptr_t l_8f8[1];
    struct o_10005a40_v6732 l_8f4;
    struct o_10005a40_v6732 l_8f0;
    struct o_10005a40_v6732 l_8ec;
    struct o_10005a40_v6732 l_8e8;
    struct o_10005a40_v6732 l_8e4;
    struct o_10005a40_v6732 l_8e0;
    struct o_10005a40_v6732 l_8dc;
    struct o_10005a40_v6732 l_8d8;
    struct o_n22968 l_8d4;
    struct o_n22360 l_388;
    struct o_n23217 l_1c4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_90c;
    uintptr_t loc_910;
    uintptr_t loc_914;
    uintptr_t loc_928;
    uintptr_t loc_92c;
    uintptr_t loc_930;
    uintptr_t loc_934;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t13;
    struct o_10004f10_18 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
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
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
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
    uintptr_t t73;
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
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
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
            goto E_101b20f8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2100;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b2112;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2117;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b211f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b212d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2144;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2158;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_914 = l_914.f_0_4;
            loc_910 = (uintptr_t)l_910;
            goto E_101b216e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2180;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2191;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_914 = l_914.f_0_4;
            loc_910 = (uintptr_t)l_910;
            goto E_101b2195;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b21a4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b21b8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b21cf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b21ec;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b220e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2226;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2235;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2249;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2266;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2283;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b2291;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2296;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b229e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b22ac;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b22c2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b22df;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b22e6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b22f3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b22fb;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2309;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b230d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b235f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2367;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b236f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2371;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b237b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2384;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b238b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b239a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b23a3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23a7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23be;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23c5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23cc;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23d0;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23d7;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23de;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23e0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23e9;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23ee;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23f3;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90c = l_90c.f_0;
            goto E_101b23ff;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_934 = l_934.f_0;
            loc_930 = l_930.f_0;
            loc_92c = l_92c.f_0;
            loc_928 = l_928.f_0;
            loc_90c = l_90c.f_0;
            goto E_101b240e;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2416;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2426;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2436;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2442;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2456;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b245d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2465;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b246c;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2474;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b248b;
        case 66:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b2498;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b249d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24a5;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24b3;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24c4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24cd;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24dd;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24e4;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24ed;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24f1;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b24f8;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2500;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2508;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2516;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2529;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2538;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b253e;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2547;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b254e;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2562;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b2578;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2585;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2597;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25a8;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25b0;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25b6;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25c6;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25cd;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25d2;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25d4;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25d9;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25e1;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25f4;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b25fb;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2602;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2606;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b260a;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b260e;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2612;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b261f;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2623;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2628;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b262c;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2637;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2645;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b264c;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2650;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2657;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b265e;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2662;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2669;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2670;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2672;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b267a;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2681;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_928 = l_928.f_0;
            goto E_101b2684;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b268b;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b269b;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b26a8;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b26b1;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b26c0;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b26c8;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b26cc;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b26db;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b26ea;
        default:
            break;
    }
    l_918.f_0 = in_ebx;
    l_91c.f_0 = in_ebp;
    l_920.f_0 = in_esi;
    l_924.f_0 = in_edi;
    ((struct o_101b20e0_1 *)self)->f_ef22 = (uint8_t)0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101b20f8:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b26ea;
    }
E_101b2100:;
    if ((((uint32_t)arg_0x8 >> 8u) & 8u) == 0u)
    {
        eax = arg_0x8;
        goto L_101b2498;
    }
    eax = arg_0x8;
E_101b2112:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b2117:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b2456;
    }
E_101b211f:;
    t5 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_928.f_0 = t5;
    *out_eax = g_103d3c64;
    *out_ecx = t5;
    t6 = g_103d3c64;
    t7 = XI_CALL_AT(-2340, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
E_101b212d:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = (uintptr_t)(&l_8d4);
    l_930.f_0 = 0x800u;
    l_934.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_8d4);
    t9 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0x800u, (uintptr_t)(&l_8d4), (uintptr_t)0x1c2u);
    t10 = (*out_edx);
    edx = t10;
    edi = eax;
    eax = t9;
E_101b2144:;
    l_8d4.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_928.f_0 = edi;
    t11 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t11;
    *out_eax = g_103d3c64;
    t12 = g_103d3c64;
    t13 = XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)edi);
    eax = t13;
E_101b2158:;
    l_910 = (uint8_t *)(&l_8d4);
    l_914.f_0_4 = 0u;
    if (l_8d4.a_0_1[0] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_8d4.a_0_1[0];
        loc_914 = 0u;
        goto L_101b2195;
    }
    edx = (uintptr_t)(&l_8d4);
    edi = 0u;
    loc_910 = (uintptr_t)(&l_8d4);
L_101b216e:;
E_101b216e:;
    l_928.f_0 = (uintptr_t)(&l_910);
    t14 = (struct o_10004f10_18 *)(((unsigned char *)&l_1c4 + ((int32_t)((uint32_t)edi))));
    l_92c.f_0 = (uintptr_t)t14;
    *out_eax = (uintptr_t)(&l_910);
    t15 = FsPs2TextInput_do_rept((uintptr_t)t14, (struct o_1000de20_2 *)t14, &l_910, out_ecx, out_edx);
    eax = t15;
E_101b2180:;
    t16 = *l_910;
    if (((uint8_t)t16) != 0u)
    {
        edx = (uint32_t)((int16_t)eax);
        edi = (uint32_t)edi + ((uint32_t)((int16_t)eax));
        loc_910 = (uintptr_t)l_910;
        goto L_101b216e;
    }
    edi = (uint32_t)edi + ((uint32_t)((int16_t)eax));
    eax = (uintptr_t)l_910;
E_101b2191:;
    l_914.f_0_4 = edi;
    loc_914 = edi;
L_101b2195:;
E_101b2195:;
    t17 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_928.f_0 = t17;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t17;
    t18 = g_103d3c64;
    t19 = XI_CALL_AT(-2340, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t17);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_101b21a4:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = (uintptr_t)(&l_8d4);
    l_930.f_0 = 8u;
    l_934.f_0 = eax;
    *out_eax = (uintptr_t)(&l_8d4);
    *out_edx = edx;
    t22 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)(&l_8d4), (uintptr_t)0x1c2u);
    t23 = (*out_edx);
    edx = t23;
    edi = eax;
    eax = t22;
E_101b21b8:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = (uintptr_t)(&l_388);
    l_930.f_0 = 0x10u;
    l_934.f_0 = edi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_388);
    t24 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x10u, (uintptr_t)(&l_388), (uintptr_t)0x1c2u);
    t25 = (*out_ecx);
    ecx = t25;
    ebp = eax;
    eax = t24;
E_101b21cf:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = (uintptr_t)((&l_8d4.a_0_1[452]));
    l_930.f_0 = 1u;
    l_934.f_0 = edi;
    l_388.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)((&l_8d4.a_0_1[452]));
    t26 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)l_934.f_0, (uintptr_t)l_930.f_0, (uintptr_t)l_92c.f_0, (uintptr_t)l_928.f_0);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_101b21ec:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = (uintptr_t)((&l_8d4.a_0_1[904]));
    l_930.f_0 = 0x200u;
    l_934.f_0 = edi;
    (&l_8d4.a_0_1[452])[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    *out_eax = (uintptr_t)((&l_8d4.a_0_1[904]));
    t29 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)l_934.f_0, (uintptr_t)l_930.f_0, (uintptr_t)l_92c.f_0, (uintptr_t)l_928.f_0);
    ebx = eax;
    eax = t29;
E_101b220e:;
    l_928.f_0 = (uintptr_t)(&l_904);
    l_92c.f_0 = (uintptr_t)(&l_908);
    l_930.f_0 = edi;
    (&l_8d4.a_0_1[904])[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    *out_edx = (uintptr_t)(&l_908);
    XI_CALL_AT(-2340, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)l_930.f_0, (uintptr_t)l_92c.f_0, (uintptr_t)l_928.f_0);
    t30 = (*out_edx);
    edx = t30;
E_101b2226:;
    l_928.f_0 = edi;
    t31 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t31;
    XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t31, (uintptr_t)edi);
E_101b2235:;
    t32 = l_914.f_0_4;
    l_928.f_0 = t32;
    l_92c.f_0 = (uintptr_t)(&l_1c4);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_1c4);
    *out_edx = t32;
    t33 = XI_CALL_AT(-2340, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)(&l_1c4), (uintptr_t)t32);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_101b2249:;
    l_928.f_0 = (uintptr_t)(&g_10377cbc);
    ((struct o_101b20e0_1 *)self)->f_f120 = (uint8_t)0u;
    ((struct o_101b20e0_1 *)self)->f_f123 = (uint8_t)0u;
    (XI_AT(-2348) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), l_928.f_0, (*out_esi), out_edx));
E_101b2266:;
    ((struct o_101b20e0_1 *)self)->f_f128 = 0u;
    ((struct o_101b20e0_1 *)self)->f_f2f0 = 0u;
    t35 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_928.f_0 = t35;
    *out_eax = 0u;
    *out_ecx = g_103d3c64;
    *out_edx = t35;
    t36 = g_103d3c64;
    t37 = XI_CALL_AT(-2340, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t35);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_101b2283:;
    l_90c.f_0 = eax;
    if (ebp == 0)
    {
        edi = eax;
        goto L_101b23a7;
    }
    loc_90c = eax;
E_101b2291:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t40 = (WinMain_GetSceneStateByte68(&pnx_callee_eax), pnx_callee_eax);
    }
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_101b2296:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101b23a3;
    }
E_101b229e:;
    t42 = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    if (t42 == 0x40u)
    {
        goto L_101b23a3;
    }
E_101b22ac:;
    t43 = l_908.f_0;
    l_900.f_0_1 = (uint8_t)((~((uint8_t)((uint32_t)t43 >> 4u))) & 1u);
    if ((~((uint8_t)((uint32_t)t43 >> 4u))) & 1u)
    {
        ecx = (((uint32_t)t43 >> 4u) & 0xffffff00u) | ((~((uint8_t)((uint32_t)t43 >> 4u))) & 1u);
    }
    else
    {
        ecx = (((uint32_t)t43 >> 4u) & 0xffffff00u) | ((~((uint8_t)((uint32_t)t43 >> 4u))) & 1u);
    E_101b22c2:;
        if (ebp != 2u)
        {
            eax = (((uint32_t)((uint8_t)((struct o_n22817 *)&l_8d4.a_0_1[1])->f_0_4)) << 8u) | ((uint8_t)l_8d4.f_0_4);
        E_101b2309:;
            eax = ((uint32_t)eax & 0xffffff00u) | l_8d4.a_0_1[0];
        }
        else
        {
            eax = (((uint32_t)((uint8_t)((struct o_n22817 *)&l_8d4.a_0_1[1])->f_0_4)) << 8u) | ((uint8_t)l_8d4.f_0_4);
            edx = (uint8_t)l_8d4.f_0_4;
        E_101b22df:;
            if (eax != 0x8f81u)
            {
            E_101b22f3:;
                l_928.f_0 = 0u;
                l_92c.f_0 = eax;
                *out_eax = eax;
                t44 = FsSjisToAscii((*out_eax), eax, 0u);
                eax = t44;
            E_101b22fb:;
                l_8d4.a_0_1[0] = (uint8_t)((uint8_t)eax);
                ((struct o_n22817 *)&l_8d4.a_0_1[1])->a_0_1[0] = (uint8_t)0u;
            }
            else
            {
            E_101b22e6:;
                ((struct o_n22817 *)&l_8d4.a_0_1[1])->a_0_1[0] = (uint8_t)0u;
                l_8d4.a_0_1[0] = (uint8_t)0x5cu;
                eax = ((uint32_t)eax & 0xffffff00u) | 0x5cu;
            }
        }
    E_101b230d:;
        l_8fc.f_0 = (uintptr_t)(&g_1037c478);
        l_8f8[0] = (uintptr_t)(&g_1037c474);
        l_8f4.f_0 = (uintptr_t)(&g_1037c470);
        l_8f0.f_0 = (uintptr_t)(&g_1037c46c);
        l_8ec.f_0 = (uintptr_t)(&g_1037c468);
        l_8e8.f_0 = (uintptr_t)(&g_1037c464);
        l_8e4.f_0 = (uintptr_t)(&g_1037c460);
        l_8e0.f_0 = (uintptr_t)(&g_103514ec);
        l_8dc.f_0 = (uintptr_t)(&g_1037c45c);
        l_8d8.f_0 = (uintptr_t)(&g_10362468);
        ecx = 0u;
    L_101b235f:;
    E_101b235f:;
        t45 = *(uint8_t *)(*(uintptr_t *)((unsigned char *)&l_8fc + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
        if (((uint8_t)t45) == ((uint8_t)eax))
        {
            edx = *(uintptr_t *)((unsigned char *)&l_8fc + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
            goto L_101b2371;
        }
        edx = *(uintptr_t *)((unsigned char *)&l_8fc + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
    E_101b2367:;
        if (((uint32_t)ecx + 2u) < 0xau)
        {
            ecx = (uint32_t)ecx + 2u;
            goto L_101b235f;
        }
    E_101b236f:;
    L_101b237b:;
    E_101b237b:;
        l_928.f_0 = (uint32_t)((uint32_t)((int8_t)eax));
        *out_eax = eax;
        t48 = XI_CALL_AT(-2340, (uintptr_t)c_10313bb4, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)((int8_t)eax)), (uintptr_t)edx, 1u, (uintptr_t)((uint32_t)((int8_t)eax)));
        t49 = (*out_ecx);
        eax = t48;
        ecx = t49;
    E_101b2384:;
        l_8d4.a_0_1[0] = (uint8_t)((uint8_t)eax);
    }
E_101b238b:;
    t50 = l_900.f_0_4;
    l_928.f_0 = t50;
    l_92c.f_0 = (uintptr_t)(&l_8d4);
    *out_ecx = ecx;
    {
        l_92c.f_0 = (uintptr_t)(&l_8d4);
        (XI_AT(-2352) FsPs2TextInput_process_key_input_inner_step((*out_edx), t50));
    }
    t51 = (*out_ecx);
    ecx = t51;
E_101b239a:;
    edi = l_90c.f_0;
L_101b2416:;
E_101b2416:;
    t53 = l_904.f_0;
    l_928.f_0 = t53;
    t54 = l_908.f_0;
    l_92c.f_0 = t54;
    l_930.f_0 = edi;
    *out_eax = t54;
    t55 = XI_CALL_AT(-2340, (uintptr_t)c_102bc894, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)t54, (uintptr_t)t53);
    eax = t55;
E_101b2426:;
    l_928.f_0 = edi;
    t56 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t56;
    XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t56, (uintptr_t)edi);
E_101b2436:;
    if (((int32_t)l_914.f_0_4) <= 0)
    {
        goto L_101b26ea;
    }
E_101b2442:;
    ((struct o_101b20e0_1 *)self)->f_f120 = (uint8_t)1u;
    *out_ebx = l_918.f_0;
    *out_esi = l_920.f_0;
    *out_edi = l_924.f_0;
    *out_ebp = l_91c.f_0;
    return;
L_101b2371:;
E_101b2371:;
    t46 = l_8f8[(int32_t)((uint32_t)ecx)];
    t47 = *((uint8_t *)l_8f8[(int32_t)((uint32_t)ecx)]);
    l_8d4.a_0_1[0] = (uint8_t)((uint8_t)t47);
    eax = ((uint32_t)t46 & 0xffffff00u) | t47;
    goto L_101b237b;
L_101b23a3:;
E_101b23a3:;
    edi = l_90c.f_0;
L_101b23a7:;
E_101b23a7:;
    if (ebp != 2u)
    {
        eax = (((uint32_t)l_8d4.a_0_1[0]) << 8u) | ((uint8_t)((struct o_n22817 *)&l_8d4.a_0_1[1])->f_0_4);
        ecx = (uint8_t)((struct o_n22817 *)&l_8d4.a_0_1[1])->f_0_4;
    }
    else
    {
        eax = (((uint32_t)l_8d4.a_0_1[0]) << 8u) | ((uint8_t)((struct o_n22817 *)&l_8d4.a_0_1[1])->f_0_4);
        ecx = (uint8_t)((struct o_n22817 *)&l_8d4.a_0_1[1])->f_0_4;
    E_101b23be:;
        if ((uint32_t)eax < 0x8260u)
        {
            goto L_101b23d0;
        }
    E_101b23c5:;
        if ((uint32_t)eax >= 0x8280u)
        {
            goto L_101b23d7;
        }
    E_101b23cc:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x1fu));
    L_101b23e0:;
    E_101b23e0:;
        l_8d4.a_0_1[0] = (uint8_t)((uint8_t)eax);
        ebp = 1u;
    L_101b23e9:;
    E_101b23e9:;
        l_8d4.a_0_1[(int32_t)((uint32_t)ebp)] = (uint8_t)0u;
    }
E_101b23ee:;
    if (ebp != 1u)
    {
    E_101b23ff:;
        l_928.f_0 = ebx;
        l_92c.f_0 = (uintptr_t)((&l_8d4.a_0_1[452]));
        l_930.f_0 = ebp;
        l_934.f_0 = (uintptr_t)(&l_8d4);
        eax = (uintptr_t)((&l_8d4.a_0_1[452]));
        ecx = (uintptr_t)(&l_8d4);
        loc_928 = ebx;
        loc_92c = (uintptr_t)((&l_8d4.a_0_1[452]));
        loc_930 = ebp;
        loc_934 = (uintptr_t)(&l_8d4);
    }
    else
    {
    E_101b23f3:;
        l_928.f_0 = ebp;
        l_92c.f_0 = (uintptr_t)(&l_8d4);
        l_930.f_0 = 0u;
        l_934.f_0 = 0u;
        edx = (uintptr_t)(&l_8d4);
        loc_928 = ebp;
        loc_92c = (uintptr_t)(&l_8d4);
        loc_930 = 0u;
        loc_934 = 0u;
    }
E_101b240e:;
    l_938.f_0 = 9u;
    l_93c.f_0 = edi;
    *out_ecx = ecx;
    XI_CALL_AT(-2340, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)edi, (uintptr_t)9u, (uintptr_t)loc_934, (uintptr_t)loc_930, (uintptr_t)loc_92c, (uintptr_t)loc_928);
    t52 = (*out_ecx);
    ecx = t52;
    goto L_101b2416;
L_101b23d0:;
E_101b23d0:;
    if ((uint32_t)eax < 0x8280u)
    {
        goto L_101b23e9;
    }
L_101b23d7:;
E_101b23d7:;
    if ((uint32_t)eax >= 0x82a0u)
    {
        goto L_101b23e9;
    }
E_101b23de:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x20u));
    goto L_101b23e0;
L_101b2456:;
E_101b2456:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (TextInputFiles_IsModeThree((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_101b245d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b26ea;
    }
E_101b2465:;
    *out_eax = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
    t59 = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
    t60 = XI_CALL_AT(-2340, (uintptr_t)((struct o_101b20e0_v1119 *)t59)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t60;
E_101b246c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b26ea;
    }
E_101b2474:;
    l_928.f_0 = 0xau;
    l_92c.f_0 = 0u;
    l_930.f_0 = 0u;
    l_934.f_0 = 0u;
    l_938.f_0 = 0x78u;
    l_93c.f_0 = 5u;
    l_940.f_0 = 0u;
    l_944.f_0 = 4u;
    XI_CALL_AT(-2340, (uintptr_t)((struct o_101b5d10_v2674 *)((struct o_101b20e0_1 *)self)->a_0[0].f_0_4)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
E_101b248b:;
    *out_ebx = l_918.f_0;
    *out_esi = l_920.f_0;
    *out_edi = l_924.f_0;
    *out_ebp = l_91c.f_0;
    return;
L_101b2498:;
E_101b2498:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_101b249d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b26a8;
    }
E_101b24a5:;
    t63 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_928.f_0 = t63;
    *out_eax = g_103d3c64;
    *out_ecx = t63;
    *out_edx = edx;
    t64 = g_103d3c64;
    t65 = XI_CALL_AT(-2340, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t63);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_101b24b3:;
    if (((struct o_101b20e0_1 *)self)->f_f10c == 1u)
    {
        ebx = eax;
        eax = ((struct o_101b20e0_1 *)self)->f_f10c;
        goto L_101b2585;
    }
    ebx = eax;
    eax = ((struct o_101b20e0_1 *)self)->f_f10c;
E_101b24c4:;
    if (eax == 2u)
    {
        goto L_101b2585;
    }
E_101b24cd:;
    l_928.f_0 = ebx;
    t68 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t68;
    *out_eax = t68;
    t69 = XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t68, (uintptr_t)ebx);
    eax = t69;
E_101b24dd:;
    *out_eax = eax;
    *out_edx = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
    t70 = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
    t71 = XI_CALL_AT(-2340, (uintptr_t)((struct o_101b20e0_v1119 *)t70)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_101b24e4:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t73 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t74 = (*out_edx);
    edx = t74;
    edi = eax;
    eax = t73;
E_101b24ed:;
    if (((uint8_t)eax) != 0u)
    {
    E_101b24f1:;
        *out_eax = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
        t75 = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
        t76 = XI_CALL_AT(-2340, (uintptr_t)((struct o_101b20e0_v1119 *)t75)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        eax = t76;
    E_101b24f8:;
        l_928.f_0 = eax;
        *out_eax = eax;
        *out_edx = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
        t77 = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
        t78 = XI_CALL_AT(-2344, (uintptr_t)((struct o_101b20e0_v1119 *)t77)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    E_101b2500:;
        l_92c.f_0 = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-2352) FsTextInput_updateWordCompletion(0u, (struct o_101b6ee0_1 *)self, eax, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b6ee0_1 *)(*out_esi), l_928.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t80 = (*out_edx);
        edx = t80;
    E_101b2508:;
        t81 = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
        ((struct o_101b20e0_1 *)self)->f_f123 = (uint8_t)0u;
        *out_eax = t81;
        *out_edx = edx;
        t82 = XI_CALL_AT(-2340, (uintptr_t)((struct o_101b20e0_v1119 *)t81)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
    E_101b2516:;
        l_928.f_0 = 0u;
        l_92c.f_0 = 0u;
        l_930.f_0 = (uintptr_t)(&g_10377cbc);
        *out_ebx = ebx;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t84 = (XI_AT(-2356) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t84;
    }
E_101b2529:;
    t85 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_928.f_0 = t85;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t85;
    t86 = g_103d3c64;
    t87 = XI_CALL_AT(-2340, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t85);
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_101b2538:;
    if (((int32_t)edi) <= 0)
    {
        ebx = eax;
    E_101b2547:;
        ((struct o_101b20e0_1 *)self)->f_f120 = (uint8_t)0u;
    }
    else
    {
        ebx = eax;
    E_101b253e:;
        ((struct o_101b20e0_1 *)self)->f_f120 = (uint8_t)1u;
    }
E_101b254e:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = self + 0xf12cu;
    l_930.f_0 = 0x10u;
    l_934.f_0 = ebx;
    *out_eax = self + 0xf12cu;
    t90 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)0x10u, (uintptr_t)(self + 0xf12cu), (uintptr_t)0x1c2u);
    eax = t90;
E_101b2562:;
    ((struct o_101b20e0_1 *)self)->f_f2f0 = eax;
    l_928.f_0 = ebx;
    t91 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t91;
    XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t91, (uintptr_t)ebx);
E_101b2578:;
    *out_ebx = l_918.f_0;
    *out_esi = l_920.f_0;
    *out_edi = l_924.f_0;
    *out_ebp = l_91c.f_0;
    return;
L_101b2585:;
E_101b2585:;
    l_928.f_0 = 0x1c2u;
    l_92c.f_0 = (uintptr_t)(&l_8d4);
    l_930.f_0 = 1u;
    l_934.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_8d4);
    *out_edx = edx;
    t92 = XI_CALL_AT(-2340, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)1u, (uintptr_t)(&l_8d4), (uintptr_t)0x1c2u);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_101b2597:;
    l_928.f_0 = 0u;
    l_92c.f_0 = ebx;
    ((struct o_101b20e0_1 *)self)->f_f2f4 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t95 = XI_CALL_AT(-2340, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)l_92c.f_0, (uintptr_t)l_928.f_0);
    t96 = (*out_ecx);
    t97 = (*out_edx);
    ecx = t96;
    edx = t97;
    ebp = eax;
    eax = t95;
E_101b25a8:;
    if (((int32_t)ebp) <= 0)
    {
        goto L_101b268b;
    }
E_101b25b0:;
    if (((int32_t)ebp) <= 0)
    {
        goto L_101b25e1;
    }
    edi = 0u;
L_101b25b6:;
E_101b25b6:;
    t98 = (((uint32_t)l_8d4.a_0_1[(int32_t)((uint32_t)edi)]) << 8u) | ((struct o_n22817 *)&l_8d4.a_0_1[1])->a_0_1[(int32_t)((uint32_t)edi)];
    l_928.f_0 = t98;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t98;
    {
        pnx_callee_eax = (*out_eax);
        t99 = (free_ismbclegal_10315c54(t98, &pnx_callee_eax), pnx_callee_eax);
    }
    t100 = (*out_ecx);
    t101 = (*out_edx);
    eax = t99;
    ecx = t100;
    edx = t101;
E_101b25c6:;
    if (eax == 0)
    {
    E_101b25d2:;
        eax = (uint32_t)eax & 0xffffff00u;
    }
    else
    {
    E_101b25cd:;
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        edi = (uint32_t)edi + 1u;
    }
E_101b25d4:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
    {
        edi = (uint32_t)edi + 1u;
        goto L_101b25b6;
    }
E_101b25d9:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b268b;
    }
L_101b25e1:;
E_101b25e1:;
    if ((((uint32_t)((int8_t)((uint8_t *)((unsigned char *)&l_8d8.f_0 + 3))[(int32_t)((uint32_t)ebp)])) + 0x4fu) > 4u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_8d8.f_0 + 3))[(int32_t)((uint32_t)ebp)];
        edi = (uintptr_t)(&((uint8_t *)((unsigned char *)&l_8d8.f_0 + 3))[(int32_t)((uint32_t)ebp)]);
        goto L_101b2612;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_8d8.f_0 + 3))[(int32_t)((uint32_t)ebp)];
    ecx = ((uint32_t)((int8_t)((uint8_t *)((unsigned char *)&l_8d8.f_0 + 3))[(int32_t)((uint32_t)ebp)])) + 0x4fu;
E_101b25f4:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_101b25fb;
        case 1:
            goto L_101b2602;
        case 2:
            goto L_101b2606;
        case 3:
            goto L_101b260a;
        case 4:
            goto L_101b260e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101b25fb:;
E_101b25fb:;
    l_928.f_0 = 0x61u;
    loc_928 = 0x61u;
L_101b2684:;
E_101b2684:;
    t112 = FsTextInput_onChar(-2348, 0x0u, self, 0u, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), loc_928, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t112;
L_101b268b:;
E_101b268b:;
    l_928.f_0 = ebx;
    t113 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t113;
    XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t113, (uintptr_t)ebx);
E_101b269b:;
    *out_ebx = l_918.f_0;
    *out_esi = l_920.f_0;
    *out_edi = l_924.f_0;
    *out_ebp = l_91c.f_0;
    return;
L_101b2602:;
E_101b2602:;
    l_928.f_0 = 0x69u;
    loc_928 = 0x69u;
    goto L_101b2684;
L_101b2606:;
E_101b2606:;
    l_928.f_0 = 0x75u;
    loc_928 = 0x75u;
    goto L_101b2684;
L_101b260a:;
E_101b260a:;
    l_928.f_0 = 0x65u;
    loc_928 = 0x65u;
    goto L_101b2684;
L_101b260e:;
E_101b260e:;
    l_928.f_0 = 0x6fu;
    loc_928 = 0x6fu;
    goto L_101b2684;
L_101b2612:;
E_101b2612:;
    l_928.f_0 = ebp;
    t103 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)eax)));
    l_92c.f_0 = t103;
    *out_edx = edx;
    t104 = (XI_AT(-2352) FsTextInput_isAcceptedChar((struct o_101afbe0_v3 *)self, t103, ebp, t103, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
E_101b261f:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101b268b;
    }
E_101b2623:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t107 = (WinMain_GetSceneStateByte68(&pnx_callee_eax), pnx_callee_eax);
    }
    t108 = (*out_edx);
    eax = t107;
    edx = t108;
E_101b2628:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101b2681;
    }
E_101b262c:;
    t109 = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    if (t109 == 0x40u)
    {
        goto L_101b2681;
    }
E_101b2637:;
    if ((uint32_t)arg_0x4 < 0x824fu)
    {
        eax = arg_0x4;
        goto L_101b2650;
    }
    eax = arg_0x4;
E_101b2645:;
    if ((uint32_t)eax > 0x8258u)
    {
        goto L_101b2650;
    }
E_101b264c:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x1fu));
L_101b2672:;
E_101b2672:;
    l_914.f_0_1 = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b268b;
    }
E_101b267a:;
    t110 = l_914.f_0_4;
    l_928.f_0 = t110;
    edx = t110;
    loc_928 = t110;
    goto L_101b2684;
L_101b2650:;
E_101b2650:;
    if ((uint32_t)eax < 0x8260u)
    {
        goto L_101b2662;
    }
E_101b2657:;
    if ((uint32_t)eax > 0x8279u)
    {
        goto L_101b2662;
    }
E_101b265e:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x1fu));
    goto L_101b2672;
L_101b2662:;
E_101b2662:;
    if ((uint32_t)eax < 0x8281u)
    {
        goto L_101b268b;
    }
E_101b2669:;
    if ((uint32_t)eax > 0x8290u)
    {
        goto L_101b268b;
    }
E_101b2670:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x20u));
    goto L_101b2672;
L_101b2681:;
E_101b2681:;
    t111 = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
    l_928.f_0 = t111;
    eax = t111;
    loc_928 = t111;
    goto L_101b2684;
L_101b26a8:;
E_101b26a8:;
    l_928.f_0 = 0u;
    *out_eax = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
    t114 = ((struct o_101b20e0_1 *)self)->a_0[0].f_0_4;
    t115 = XI_CALL_AT(-2340, (uintptr_t)((struct o_101b20e0_v1119 *)t114)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = t115;
E_101b26b1:;
    t116 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_928.f_0 = t116;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t116;
    t117 = g_103d3c64;
    t118 = XI_CALL_AT(-2340, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t116);
    t119 = (*out_ecx);
    t120 = (*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
E_101b26c0:;
    l_928.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t121 = XI_CALL_AT(-2340, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t122 = (*out_ecx);
    t123 = (*out_edx);
    ecx = t122;
    edx = t123;
    edi = eax;
    eax = t121;
E_101b26c8:;
    if (eax != 0)
    {
    E_101b26cc:;
        l_928.f_0 = 0u;
        l_92c.f_0 = edi;
        ((struct o_101b20e0_1 *)self)->f_f121 = (uint8_t)1u;
        *out_edx = edx;
        XI_CALL_AT(-2340, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)l_92c.f_0, (uintptr_t)l_928.f_0);
        t124 = (*out_edx);
        edx = t124;
    }
E_101b26db:;
    l_928.f_0 = edi;
    t125 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_92c.f_0 = t125;
    XI_CALL_AT(-2340, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t125, (uintptr_t)edi);
L_101b26ea:;
E_101b26ea:;
    *out_ebx = l_918.f_0;
    *out_esi = l_920.f_0;
    *out_edi = l_924.f_0;
    *out_ebp = l_91c.f_0;
    return;
}

#undef FsTextInput_onChar
#undef l_1c4
#undef l_388
#undef l_8d4
#undef l_8d8
#undef l_8dc
#undef l_8e0
#undef l_8e4
#undef l_8e8
#undef l_8ec
#undef l_8f0
#undef l_8f4
#undef l_8f8
#undef l_8fc
#undef l_900
#undef l_904
#undef l_908
#undef l_90c
#undef l_910
#undef l_914
#undef l_918
#undef l_91c
#undef l_920
#undef l_924
#undef l_928
#undef l_92c
#undef l_930
#undef l_934
#undef l_938
#undef l_93c
#undef l_940
#undef l_944

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_FsPs2TextInput_process_key_input(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a18) FsPs2TextInput_FsPs2TextInput_process_key_input(((a0) == 0x101b20f8u ? 1u : (a0) == 0x101b2100u ? 2u : (a0) == 0x101b2112u ? 3u : (a0) == 0x101b2117u ? 4u : (a0) == 0x101b211fu ? 5u : (a0) == 0x101b212du ? 6u : (a0) == 0x101b2144u ? 7u : (a0) == 0x101b2158u ? 8u : (a0) == 0x101b216eu ? 9u : (a0) == 0x101b2180u ? 10u : (a0) == 0x101b2191u ? 11u : (a0) == 0x101b2195u ? 12u : (a0) == 0x101b21a4u ? 13u : (a0) == 0x101b21b8u ? 14u : (a0) == 0x101b21cfu ? 15u : (a0) == 0x101b21ecu ? 16u : (a0) == 0x101b220eu ? 17u : (a0) == 0x101b2226u ? 18u : (a0) == 0x101b2235u ? 19u : (a0) == 0x101b2249u ? 20u : (a0) == 0x101b2266u ? 21u : (a0) == 0x101b2283u ? 22u : (a0) == 0x101b2291u ? 23u : (a0) == 0x101b2296u ? 24u : (a0) == 0x101b229eu ? 25u : (a0) == 0x101b22acu ? 26u : (a0) == 0x101b22c2u ? 27u : (a0) == 0x101b22dfu ? 28u : (a0) == 0x101b22e6u ? 29u : (a0) == 0x101b22f3u ? 30u : (a0) == 0x101b22fbu ? 31u : (a0) == 0x101b2309u ? 32u : (a0) == 0x101b230du ? 33u : (a0) == 0x101b235fu ? 34u : (a0) == 0x101b2367u ? 35u : (a0) == 0x101b236fu ? 36u : (a0) == 0x101b2371u ? 37u : (a0) == 0x101b237bu ? 38u : (a0) == 0x101b2384u ? 39u : (a0) == 0x101b238bu ? 40u : (a0) == 0x101b239au ? 41u : (a0) == 0x101b23a3u ? 42u : (a0) == 0x101b23a7u ? 43u : (a0) == 0x101b23beu ? 44u : (a0) == 0x101b23c5u ? 45u : (a0) == 0x101b23ccu ? 46u : (a0) == 0x101b23d0u ? 47u : (a0) == 0x101b23d7u ? 48u : (a0) == 0x101b23deu ? 49u : (a0) == 0x101b23e0u ? 50u : (a0) == 0x101b23e9u ? 51u : (a0) == 0x101b23eeu ? 52u : (a0) == 0x101b23f3u ? 53u : (a0) == 0x101b23ffu ? 54u : (a0) == 0x101b240eu ? 55u : (a0) == 0x101b2416u ? 56u : (a0) == 0x101b2426u ? 57u : (a0) == 0x101b2436u ? 58u : (a0) == 0x101b2442u ? 59u : (a0) == 0x101b2456u ? 60u : (a0) == 0x101b245du ? 61u : (a0) == 0x101b2465u ? 62u : (a0) == 0x101b246cu ? 63u : (a0) == 0x101b2474u ? 64u : (a0) == 0x101b248bu ? 65u : (a0) == 0x101b2498u ? 66u : (a0) == 0x101b249du ? 67u : (a0) == 0x101b24a5u ? 68u : (a0) == 0x101b24b3u ? 69u : (a0) == 0x101b24c4u ? 70u : (a0) == 0x101b24cdu ? 71u : (a0) == 0x101b24ddu ? 72u : (a0) == 0x101b24e4u ? 73u : (a0) == 0x101b24edu ? 74u : (a0) == 0x101b24f1u ? 75u : (a0) == 0x101b24f8u ? 76u : (a0) == 0x101b2500u ? 77u : (a0) == 0x101b2508u ? 78u : (a0) == 0x101b2516u ? 79u : (a0) == 0x101b2529u ? 80u : (a0) == 0x101b2538u ? 81u : (a0) == 0x101b253eu ? 82u : (a0) == 0x101b2547u ? 83u : (a0) == 0x101b254eu ? 84u : (a0) == 0x101b2562u ? 85u : (a0) == 0x101b2578u ? 86u : (a0) == 0x101b2585u ? 87u : (a0) == 0x101b2597u ? 88u : (a0) == 0x101b25a8u ? 89u : (a0) == 0x101b25b0u ? 90u : (a0) == 0x101b25b6u ? 91u : (a0) == 0x101b25c6u ? 92u : (a0) == 0x101b25cdu ? 93u : (a0) == 0x101b25d2u ? 94u : (a0) == 0x101b25d4u ? 95u : (a0) == 0x101b25d9u ? 96u : (a0) == 0x101b25e1u ? 97u : (a0) == 0x101b25f4u ? 98u : (a0) == 0x101b25fbu ? 99u : (a0) == 0x101b2602u ? 100u : (a0) == 0x101b2606u ? 101u : (a0) == 0x101b260au ? 102u : (a0) == 0x101b260eu ? 103u : (a0) == 0x101b2612u ? 104u : (a0) == 0x101b261fu ? 105u : (a0) == 0x101b2623u ? 106u : (a0) == 0x101b2628u ? 107u : (a0) == 0x101b262cu ? 108u : (a0) == 0x101b2637u ? 109u : (a0) == 0x101b2645u ? 110u : (a0) == 0x101b264cu ? 111u : (a0) == 0x101b2650u ? 112u : (a0) == 0x101b2657u ? 113u : (a0) == 0x101b265eu ? 114u : (a0) == 0x101b2662u ? 115u : (a0) == 0x101b2669u ? 116u : (a0) == 0x101b2670u ? 117u : (a0) == 0x101b2672u ? 118u : (a0) == 0x101b267au ? 119u : (a0) == 0x101b2681u ? 120u : (a0) == 0x101b2684u ? 121u : (a0) == 0x101b268bu ? 122u : (a0) == 0x101b269bu ? 123u : (a0) == 0x101b26a8u ? 124u : (a0) == 0x101b26b1u ? 125u : (a0) == 0x101b26c0u ? 126u : (a0) == 0x101b26c8u ? 127u : (a0) == 0x101b26ccu ? 128u : (a0) == 0x101b26dbu ? 129u : (a0) == 0x101b26eau ? 130u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
