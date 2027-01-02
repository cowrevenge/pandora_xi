/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127c00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ChatLog_AddMessage_10127c00.h"
#include "CTkEventCtrl_AddData_101268f0.h"
#include "CTkEventMenber_GetNextEventMsg_clear_global_helper_1012a340.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"
#include "FsTextInput_fn_101b7260_101b7260.h"
#include "FsTextInput_get_language_10190140.h"
#include "GetCallNum_10127990.h"
#include "IsNCallForce_10127ab0.h"
#include "MusicFont_Create_100380f0.h"
#include "NetCellFont_BuildRecord_101273c0.h"
#include "chat_line_indent_lookup_10127870.h"
#include "fn_10312090_10312090.h"

/* not converted yet: CTkMsgWinData_AddLogString */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_AddLogString_10128ce0.h"
#ifdef XI_STACK
#define CTkMsgWinData_AddLogString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddLogString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define CTkMsgWinData_AddLogString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddLogString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t CTkMsgWinData_AddLogString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_AddLogString(sp, ...) (CTkMsgWinData_AddLogString)(__VA_ARGS__)
#endif
uintptr_t ChatLog_AddMessage(uint32_t pnx_entry, struct o_10127c00_1 *self, uint32_t arg4, uintptr_t arg5, struct o_101273c0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10127c00_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_894 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2196)))
#define l_890 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2192)))
#define l_88c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2188)))
#define l_888 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2184)))
#define l_884 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2180)))
#define l_880 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2176)))
#define l_87c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2172)))
#define l_878 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2168)))
#define l_874 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2164)))
#define l_870 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2160)))
#define l_86c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2156)))
#define l_868 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2152)))
#define l_864 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2148)))
#define l_860 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2144)))
#define l_85c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2140)))
#define l_858 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2136)))
#define l_854 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2132)))
#define l_850 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2128)))
#define l_84c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2124)))
#define l_848 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2120)))
#define l_844 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-2116)))
#define l_840 (*(struct o_10127c00_v449 **)(uintptr_t)(xi_my + (-2112)))
#define l_83c (*(struct o_10127c00_v186 *)(uintptr_t)(xi_my + (-2108)))
#else
    _Alignas(16) unsigned char xi_block[4472];
#define l_894 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_890 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_88c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_888 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_884 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_880 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_87c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_878 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_874 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_870 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_86c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_868 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_864 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_860 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_85c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_858 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_854 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_850 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_84c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_848 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_844 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_840 (*(struct o_10127c00_v449 **)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_83c (*(struct o_10127c00_v186 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_858;
    uintptr_t loc_85c;
    uintptr_t loc_860;
    uintptr_t loc_868;
    uintptr_t loc_86c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    struct o_10127c00_v449 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            in_edi = l_854.f_0;
            in_esi = l_850.f_0;
            in_ebp = l_84c.f_0;
            *out_ebp = l_84c.f_0;
            *out_edi = l_854.f_0;
            *out_esi = l_850.f_0;
            goto E_10127c27;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            in_edi = l_854.f_0;
            in_esi = l_850.f_0;
            in_ebp = l_84c.f_0;
            *out_ebp = l_84c.f_0;
            *out_edi = l_854.f_0;
            *out_esi = l_850.f_0;
            goto E_10127c2d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            in_edi = l_854.f_0;
            in_esi = l_850.f_0;
            in_ebp = l_84c.f_0;
            in_ebx = l_848.f_0;
            *out_ebp = l_84c.f_0;
            *out_ebx = l_848.f_0;
            *out_edi = l_854.f_0;
            *out_esi = l_850.f_0;
            goto E_10127c31;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            in_edi = l_854.f_0;
            in_esi = l_850.f_0;
            in_ebp = l_84c.f_0;
            *out_ebp = l_84c.f_0;
            *out_edi = l_854.f_0;
            *out_esi = l_850.f_0;
            goto E_10127c40;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            in_edi = l_854.f_0;
            in_esi = l_850.f_0;
            in_ebp = l_84c.f_0;
            in_ebx = l_848.f_0;
            *out_ebp = l_84c.f_0;
            *out_ebx = l_848.f_0;
            *out_edi = l_854.f_0;
            *out_esi = l_850.f_0;
            goto E_10127c49;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            in_edi = l_854.f_0;
            in_esi = l_850.f_0;
            in_ebp = l_84c.f_0;
            *out_ebp = l_84c.f_0;
            *out_edi = l_854.f_0;
            *out_esi = l_850.f_0;
            goto E_10127c58;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_86c = l_86c.f_0;
            loc_868 = l_868.f_0;
            loc_860 = l_860.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            goto E_10127e17;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_86c = l_86c.f_0;
            loc_868 = l_868.f_0;
            loc_860 = l_860.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            goto E_10127e22;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_86c = l_86c.f_0;
            loc_868 = l_868.f_0;
            loc_860 = l_860.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            goto E_10127e4e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_86c = l_86c.f_0;
            loc_868 = l_868.f_0;
            loc_860 = l_860.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            goto E_10127e52;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_86c = l_86c.f_0;
            loc_868 = l_868.f_0;
            loc_860 = l_860.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            goto E_10127e80;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_86c = l_86c.f_0;
            loc_868 = l_868.f_0;
            loc_860 = l_860.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            goto E_10127e82;
        default:
            break;
    }
    l_848.f_0 = in_ebx;
    l_84c.f_0 = in_ebp;
    l_850.f_0 = in_esi;
    l_854.f_0 = in_edi;
    l_858.f_0 = 8u;
    l_85c.f_0 = 0u;
    l_840 = (struct o_10127c00_v449 *)self;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkMsgWinData_fn_101d29c0(0u, 8u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10127c40;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10127c27:;
    if (((struct o_10109790_2 *)arg2)->f_0 < 0xc8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10109790_2 *)arg2)->f_0;
        goto L_10127c40;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10109790_2 *)arg2)->f_0;
E_10127c2d:;
    if (((uint8_t)eax) > 0xc9u)
    {
        goto L_10127c40;
    }
E_10127c31:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10127c40:;
E_10127c40:;
    if (self->f_64050 != 1u)
    {
        goto L_10127c58;
    }
E_10127c49:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10127c58:;
E_10127c58:;
    *out_eax = eax;
    *out_edx = edx;
    CTkEventMenber_GetNextEventMsg_clear_global_helper((*out_eax));
    t4 = 0u;
    t5 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t4;
        edx = t5;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_10127e82;
    }
    edx = t5;
    l_858.f_0 = arg2;
    l_85c.f_0 = (uintptr_t)(&l_83c);
    l_860.f_0 = (uintptr_t)arg1;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edi = arg2;
    *out_eax = (uintptr_t)(&l_83c);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10127c00_v186 *)(*out_eax));
        t6 = (XI_AT(-2148) NetCellFont_BuildRecord(0u, (struct o_101273c0_1 *)self, arg1, (uintptr_t)(&l_83c), arg2, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_101273c0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_858.f_0 = arg2;
    l_85c.f_0 = (uintptr_t)arg1;
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (XI_AT(-2144) GetCallNum_10127990((*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)arg1, (uint8_t *)arg2, in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_844.f_0_1 = (uint8_t)1u;
    if (t9 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        edi = t9;
        if (((uint32_t)edi & 0x800000u) == 0u)
        {
            if (((uint32_t)edi & 0x400000u) != 0u)
            {
                l_844.f_0_1 = (uint8_t)0u;
                edi = (uint32_t)edi - 0x400000u;
            }
        }
        else
        {
            l_858.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_854.f_0 = l_854.f_0;
                l_850.f_0 = l_850.f_0;
                l_84c.f_0 = l_84c.f_0;
                l_848.f_0 = l_848.f_0;
                l_844.f_0_4 = l_844.f_0_4;
                l_840 = l_840;
                l_83c.f_0 = l_83c.f_0;
                *(&l_83c.f_4) = *(&l_83c.f_4);
                ((struct o_100013c0_t3 *)&l_83c.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_8)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_c)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_10)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_14)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_18)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_1c)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_20)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_24)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_24)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_28)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_28)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_2c)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_2c)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_30)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_30)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_34)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_34)->f_0;
                *(&l_83c.f_38) = *(&l_83c.f_38);
                ((struct o_10127c00_v329 *)&l_83c.p_3c)->f_0 = ((struct o_10127c00_v329 *)&l_83c.p_3c)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_40)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_40)->f_0;
                ((struct o_100013c0_t3 *)&l_83c.p_44)->f_0 = ((struct o_100013c0_t3 *)&l_83c.p_44)->f_0;
                pnx_callee_eax = (*out_eax);
                t12 = (XI_AT(-2140) IsNCallForce(0u, (void *)ecx, (uintptr_t)arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10014390_v530 **)(*out_ebp), (struct o_10127ab0_16 *)(*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_edx);
            l_844.f_0_1 = (uint8_t)((uint8_t)t12);
            eax = t12;
            edx = t13;
            edi = (uint32_t)edi - 0x800000u;
        }
        t14 = l_844.f_0_4;
        l_858.f_0 = t14;
        l_85c.f_0 = 0x3f800000u;
        l_860.f_0 = edi;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        t15 = (XI_AT(-2148) MusicFont_Create(edi, t14, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    if (((uint8_t)arg4) == 0u)
    {
        l_858.f_0 = 0x800u;
        l_85c.f_0 = (uintptr_t)arg1;
        l_860.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        *out_ecx = ecx;
        t22 = fn_10312090((struct o_10001520_v178 *)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (uintptr_t)arg1, 0x800u, (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (*out_edx), out_edx);
        t23 = (*out_ecx);
        eax = t22;
        ecx = t23;
        loc_85c = (uintptr_t)arg1;
        loc_858 = 0x800u;
        loc_868 = l_868.f_0;
        loc_86c = l_86c.f_0;
        loc_860 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
    }
    else
    {
        l_858.f_0 = 0u;
        edi = (uintptr_t)arg1;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        l_85c.f_0 = 1u;
        t18 = (~((uint32_t)ecx)) - 1u;
        l_860.f_0 = t18;
        l_864.f_0 = (uintptr_t)arg1;
        l_868.f_0 = 0x800u;
        l_86c.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        *out_eax = eax;
        t19 = g_10662d40;
        t20 = (XI_AT(-2260) FsTextInput_fn_101b7260((struct o_101b7260_0 *)t19, (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), 0x800u, (struct o_100da170_4 *)arg1, t18, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t21 = (*out_ecx);
        eax = t20;
        ecx = t21;
        loc_85c = 1u;
        loc_858 = 0u;
        loc_868 = 0x800u;
        loc_86c = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        loc_860 = l_860.f_0;
    }
    if (((uint8_t)l_83c.f_0) < 0x96u)
    {
        edx = l_83c.f_0;
        goto L_10127d6d;
    }
    edx = l_83c.f_0;
    if (((uint8_t)edx) > 0x97u)
    {
        goto L_10127d6d;
    }
    l_858.f_0 = arg3;
    l_85c.f_0 = (uintptr_t)(&l_83c);
    l_860.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
    *out_edx = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-2148) CTkEventCtrl_AddData(0u, (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8)), (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (struct x_XiDateTime *)(&l_83c), (uint32_t)arg3, (*out_edi), (*out_edx), (*out_esi), in_pf, in_sf, in_zf, (struct o_101268f0_11 *)(*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t24 = (*out_edx);
    l_858.f_0 = arg3;
    l_85c.f_0 = (uintptr_t)(&l_83c);
    l_860.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
    *out_eax = (uintptr_t)(&l_83c);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (XI_AT(-2148) CTkEventCtrl_AddData(0u, *((uintptr_t *)&g_104e1958.a_0[0].p_7fc), (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (struct x_XiDateTime *)(&l_83c), (uint32_t)arg3, (*out_edi), (*out_edx), (*out_esi), in_pf, in_sf, in_zf, (struct o_101268f0_11 *)(*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t26 = (*out_edx);
    *out_ebx = l_848.f_0;
    *out_esi = l_850.f_0;
    *out_edi = l_854.f_0;
    *out_ebp = l_84c.f_0;
    *out_edx = t26;
    return ((uint32_t)t25 & 0xffffff00u) | 1u;
L_10127d6d:;
    if ((((uint32_t)edx >> 8u) & 0x1fu) == 0u)
    {
        l_858.f_0 = 0x800u;
        edi = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t27 = (~((uint32_t)ecx)) - 1u;
        l_85c.f_0 = t27;
        l_860.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        *out_ecx = t27;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-2148) FsTextInput_get_language(0u, (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), t27, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10001520_v178 *)(*out_esi), 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t28 = (*out_ecx);
        ecx = t28;
        edx = l_83c.f_0;
        loc_85c = l_85c.f_0;
        loc_858 = 0x800u;
        loc_868 = l_868.f_0;
        loc_86c = l_86c.f_0;
        loc_860 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
    }
    if ((*((uint8_t *)&l_83c.p_12)) == 2u)
    {
        t29 = (uintptr_t)g_105781d4;
        t30 = g_105781d4->f_0;
        esi = (uintptr_t)(&l_83c);
        edi = (uintptr_t)(&l_890);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_894.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        XI_CALL_AT(-2132, (uintptr_t)((struct o_10127c00_t32 *)t30)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 16u, (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (uintptr_t)l_890.f_0, (uintptr_t)l_88c.f_0, (uintptr_t)l_888.f_0, (uintptr_t)l_884.f_0, (uintptr_t)l_880.f_0, (uintptr_t)l_87c.f_0, (uintptr_t)l_878.f_0, (uintptr_t)l_874.f_0, (uintptr_t)l_870.f_0, (uintptr_t)loc_86c, (uintptr_t)loc_868, (uintptr_t)l_864.f_0, (uintptr_t)loc_860, (uintptr_t)loc_85c, (uintptr_t)((uint32_t)loc_858));
        t31 = (uintptr_t)g_105781d8;
        t32 = g_105781d8->f_0;
        esi = (uintptr_t)(&l_83c);
        edi = (uintptr_t)(&l_890);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_894.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        XI_CALL_AT(-2132, (uintptr_t)((struct o_10127c00_t32 *)t32)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 16u, (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (uintptr_t)l_890.f_0, (uintptr_t)l_88c.f_0, (uintptr_t)l_888.f_0, (uintptr_t)l_884.f_0, (uintptr_t)l_880.f_0, (uintptr_t)l_87c.f_0, (uintptr_t)l_878.f_0, (uintptr_t)l_874.f_0, (uintptr_t)l_870.f_0, (uintptr_t)l_86c.f_0, (uintptr_t)l_868.f_0, (uintptr_t)l_864.f_0, (uintptr_t)l_860.f_0, (uintptr_t)l_85c.f_0, (uintptr_t)l_858.f_0);
        t33 = (*out_ecx);
        ecx = t33;
        edx = l_83c.f_0;
    }
    if (arg5 == 0)
    {
        edi = g_1062193c;
        goto L_10127e03;
    }
    edi = g_1062193c;
    if (edi == arg5)
    {
        goto L_10127e03;
    }
    ecx = (uint32_t)ecx & 0xffffff00u;
L_10127e05:;
    if (arg5 == 0)
    {
        goto L_10127e15;
    }
    if (g_10621940 == arg5)
    {
        goto L_10127e15;
    }
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_10127e17:;
E_10127e17:;
    if (((uint8_t)ecx) == 0u)
    {
        eax = arg5;
    }
    else
    {
    E_10127e22:;
        l_858.f_0 = edx;
        *out_eax = arg5;
        t34 = chat_line_indent_lookup(edx, (*out_edx), out_edx);
        l_858.f_0 = t34;
        l_85c.f_0 = arg3;
        l_860.f_0 = (uintptr_t)(&l_83c);
        l_864.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        l_868.f_0 = (uintptr_t)((struct o_10127c00_v447 *)edi);
        t35 = l_840;
        {
            pnx_callee_eax = (*out_eax);
            ((uint32_t)CTkMsgWinData_AddLogString(-2156, 0x0u, (uintptr_t)t35, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_10127c00_v447 *)edi), (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (uintptr_t)(&l_83c), arg3, t34, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t36 = (*out_ecx);
        t37 = (uint32_t)t35->f_c + 1u;
        t38 = l_83c.f_0;
        t35->f_c = t37;
        eax = t37;
        ecx = t36;
        edx = t38;
    }
E_10127e4e:;
    if (((uint8_t)ebx) != 0u)
    {
    E_10127e52:;
        l_858.f_0 = edx;
        *out_eax = eax;
        t39 = chat_line_indent_lookup(edx, (*out_edx), out_edx);
        l_858.f_0 = t39;
        l_85c.f_0 = arg3;
        l_860.f_0 = (uintptr_t)(&l_83c);
        l_864.f_0 = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        l_868.f_0 = g_10621940;
        *out_edx = (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c));
        {
            pnx_callee_eax = (*out_eax);
            ((uint32_t)CTkMsgWinData_AddLogString(-2156, 0x0u, g_1057815c, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), g_10621940, (uintptr_t)(((struct o_10127c00_v329 *)&l_83c.p_3c)), (uintptr_t)(&l_83c), arg3, t39, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t40 = (*out_edx);
        t41 = g_1057815c;
        ((struct o_10127c00_v518 *)t41)->f_c = (uint32_t)((uint32_t)((struct o_10127c00_v518 *)t41)->f_c + 1u);
        eax = t41;
        edx = t40;
    }
E_10127e80:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
L_10127e82:;
E_10127e82:;
    *out_ebx = l_848.f_0;
    *out_esi = l_850.f_0;
    *out_edi = l_854.f_0;
    *out_ebp = l_84c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_10127e03:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
    goto L_10127e05;
L_10127e15:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    goto L_10127e17;
    return 0u;
}

#undef CTkMsgWinData_AddLogString
#undef l_83c
#undef l_840
#undef l_844
#undef l_848
#undef l_84c
#undef l_850
#undef l_854
#undef l_858
#undef l_85c
#undef l_860
#undef l_864
#undef l_868
#undef l_86c
#undef l_870
#undef l_874
#undef l_878
#undef l_87c
#undef l_880
#undef l_884
#undef l_888
#undef l_88c
#undef l_890
#undef l_894

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a23) ChatLog_AddMessage(((a0) == 0x10127c27u ? 1u : (a0) == 0x10127c2du ? 2u : (a0) == 0x10127c31u ? 3u : (a0) == 0x10127c40u ? 4u : (a0) == 0x10127c49u ? 5u : (a0) == 0x10127c58u ? 6u : (a0) == 0x10127e17u ? 7u : (a0) == 0x10127e22u ? 8u : (a0) == 0x10127e4eu ? 9u : (a0) == 0x10127e52u ? 10u : (a0) == 0x10127e80u ? 11u : (a0) == 0x10127e82u ? 12u : 0u), (struct o_10127c00_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_101273c0_2 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (struct o_10127c00_1 *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
