/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ee10 */
#define XI_TYPED
#include "CTkLoot_OnDrawPrimitive_1013ee10.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "draw_string_101c9780.h"
#include "mojishadow_10129f00.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
#endif
/* not converted yet: YkCommon_DrawTruncated */
#ifdef XI_JUDGE32
#include "YkCommon_DrawTruncated_101ca180.h"
#ifdef XI_STACK
#define YkCommon_DrawTruncated(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(YkCommon_DrawTruncated)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define YkCommon_DrawTruncated(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(YkCommon_DrawTruncated)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t YkCommon_DrawTruncated(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkCommon_DrawTruncated(sp, ...) (YkCommon_DrawTruncated)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t CTkLoot_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_1013ee10_17 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint16_t *)(uintptr_t)(xi_my + (-44)))
#define l_2a (*(uint16_t *)(uintptr_t)(xi_my + (-42)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10008020_v122 l_30;
    uint16_t l_2c;
    uint16_t l_2a;
    struct x_YmMcb l_28;
    struct o_10002f00_r l_20;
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
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uint32_t t1;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uint32_t t24;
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
    uintptr_t t4;
    struct o_1013ee10_18 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_38.f_0;
            *out_ebx = l_38.f_0;
            goto E_1013ee3d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1013ee43;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1013ee4d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1013ee54;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1013ee65;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ee7c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ee9d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013eeb8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013eee6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013eef2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef02;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef07;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef0c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef10;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef1c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef23;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef5f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013ef68;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1013efc2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            goto E_1013efdf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1013efe2;
        default:
            break;
    }
    l_38.f_0 = in_ebx;
    t1 = ((struct o_1013ee10_1 *)self)->f_15c;
    l_30.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_30.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_2c = (uint16_t)0u;
    l_2a = (uint16_t)0u;
    l_34.f_0 = 0u;
    if (((uint16_t)t1) == 0u)
    {
        eax = 0u;
        edx = (uint32_t)in_edx;
        ebp = in_ebp;
        esi = (uint32_t)in_esi;
        edi = (uint32_t)in_edi;
        loc_38 = in_ebx;
    }
    else
    {
    E_1013ee3d:;
        l_3c.f_0 = in_ebp;
        l_40.f_0 = in_esi;
        l_44.f_0 = in_edi;
        eax = 0u;
        edx = in_edx;
        edi = self + 0x1cu;
        loc_38 = in_ebx;
        loc_34 = 0u;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
    L_1013ee43:;
    E_1013ee43:;
        if (((struct o_1013ee10_v159 *)edi)->f_4 != 0xffffu)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1013ee10_v159 *)edi)->f_4;
        E_1013ee54:;
            t2 = ((-(((uint16_t)eax) != 0u)) & 0xffffbfa0u) - 0x7f7f7f80u;
            ebp = t2;
        }
        else
        {
        E_1013ee4d:;
            ebp = 0x80404040u;
        }
    E_1013ee65:;
        l_48.f_0 = (uint32_t)(*((uint16_t *)edi));
        *out_eax = *((uint16_t *)edi);
        t3 = *((uint16_t *)edi);
        t4 = (uintptr_t)g_10621808;
        t5 = ((struct o_1013ee10_18 *)(XI_AT(-76) CTkItemData_GetItemDataMenber(0u, t4, t3, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t6 = (*out_ecx);
        if (t5 == 0)
        {
            ecx = t6;
            esi = (uintptr_t)t5;
        }
        else
        {
            eax = (uintptr_t)t5;
            esi = (uintptr_t)t5;
        E_1013ee7c:;
            l_48.f_0 = 1u;
            l_4c.f_0 = 1u;
            t7 = (uint32_t)l_34.f_0 + 1u;
            l_50.f_0 = t7;
            l_54.f_0 = (uintptr_t)(&l_30);
            *out_ebx = self;
            *out_edi = edi;
            *out_edx = (uintptr_t)(&l_30);
            t8 = ((struct o_1013ee10_1 *)self)->f_8;
            (XI_AT(-88) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t8, 1u, (uintptr_t)(&l_30), t7, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (((struct o_1013ee10_v200 *)esi)->f_14c8 == 0)
            {
                ecx = t9;
            }
            else
            {
                eax = ((struct o_1013ee10_v200 *)esi)->f_14c8;
                edx = t10;
            E_1013ee9d:;
                l_48.f_0 = ebp;
                l_4c.f_0 = 0u;
                l_50.f_0 = eax;
                t11 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_30.f_0_4 + 2))->f_0_2);
                l_54.f_0 = t11;
                t12 = ((uint32_t)((int16_t)l_30.f_0_2)) + 0x14u;
                l_58.f_0 = t12;
                *out_ecx = t12;
                {
                    l_44.f_0 = l_44.f_0;
                    l_40.f_0 = l_40.f_0;
                    l_3c.f_0 = l_3c.f_0;
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0_4 = l_30.f_0_4;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-92) mojishadow(t12, t11, eax, 0u, ebp, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t13 = (*out_ecx);
                ecx = t13;
            }
        }
    E_1013eeb8:;
        l_48.f_0 = 0u;
        l_4c.f_0 = 0x80808080u;
        l_50.f_0 = 0u;
        l_54.f_0 = 0x3f000000u;
        t14 = ((struct o_101359c0_v40 *)((unsigned char *)&l_30.f_0_4 + 2))->f_0_4;
        l_58.f_0 = t14;
        t15 = l_30.f_0_4 + 2u;
        l_5c.f_0 = t15;
        t16 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
        l_60.f_0 = t16;
        *out_eax = t15;
        *out_edx = t14;
        t17 = (uintptr_t)g_10621808;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = t17;
            t18 = ((XI_AT(-100) CTkItemData_IsLoaded(t16, t15, t14, 0x3f000000u, 0u, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (esi == 0)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
        }
        else
        {
            eax = t18;
            ecx = t19;
        E_1013eee6:;
            if ((*((uint16_t *)((struct o_1013ee10_v248 *)esi)->f_14c0)) <= 1u)
            {
                edx = ((struct o_1013ee10_v248 *)esi)->f_14c0;
            }
            else
            {
                edx = ((struct o_1013ee10_v248 *)esi)->f_14c0;
            E_1013eef2:;
                if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
                {
                    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
                    goto L_1013ef0c;
                }
                eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            E_1013ef02:;
                if (eax == 2u)
                {
                    goto L_1013ef1c;
                }
            E_1013ef07:;
                if (eax == 3u)
                {
                    goto L_1013ef1c;
                }
            L_1013ef0c:;
            E_1013ef0c:;
                if (eax != 0)
                {
                    goto L_1013ef1c;
                }
            E_1013ef10:;
                esi = ((uint32_t)((int16_t)((struct o_1013ee10_1 *)self)->f_14)) + 0xa6u;
            L_1013ef23:;
            E_1013ef23:;
                t21 = ((struct o_1013ee10_v256 *)edi)->f_2;
                l_48.f_0 = t21;
                l_4c.f_0 = (uintptr_t)(&g_1036f9fc);
                l_50.f_0 = (uintptr_t)(&l_28);
                *out_ebx = self;
                *out_ecx = (uintptr_t)(&l_28);
                {
                    l_48.f_0 = t21;
                    l_44.f_0 = l_44.f_0;
                    l_40.f_0 = l_40.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_28), (uintptr_t)(&g_1036f9fc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_28), (uintptr_t)(&g_1036f9fc)));
                }
                t22 = ((void *)(*out_ecx));
                l_54.f_0 = 0x3f800000u;
                l_58.f_0 = 0x3f800000u;
                l_5c.f_0 = 1u;
                l_60.f_0 = 0x80808080u;
                l_64.f_0 = (uintptr_t)(&l_28);
                t23 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_30.f_0_4 + 2))->f_0_4 + 2u;
                l_68.f_0 = t23;
                l_6c.f_0 = esi;
                *out_eax = t23;
                *out_edx = (uintptr_t)(&l_28);
                {
                    l_5c.f_0 = 1u;
                    t24 = ((uint32_t)draw_string_right(-112, 0x0u, (uintptr_t)t22, 0x3f800000u, (uintptr_t)(&l_28), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), esi, t23, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t25 = (*out_ecx);
                t26 = (*out_edx);
                eax = t24;
                ecx = t25;
                edx = t26;
            }
        }
    E_1013ef5f:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t27 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t28 = (*out_edx);
        if (((uint8_t)t27) == 0u)
        {
            edx = t28;
        }
        else
        {
            eax = t27;
        E_1013ef68:;
            t29 = (uint32_t)((int16_t)((struct o_1013ee10_v316 *)edi)->f_1c);
            l_48.f_0 = t29;
            l_4c.f_0 = (uintptr_t)(&g_1036ff24);
            l_50.f_0 = (uintptr_t)(&l_20);
            *out_ebx = self;
            {
                l_48.f_0 = t29;
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036ff24), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036ff24)));
            }
            l_54.f_0 = 0x80808080u;
            l_58.f_0 = (uintptr_t)(&l_20);
            t30 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_30.f_0_4 + 2))->f_0_4 + 2u;
            l_5c.f_0 = t30;
            t31 = l_30.f_0_4 + 0xb4u;
            l_60.f_0 = t31;
            {
                l_50.f_0 = (uintptr_t)(&l_20);
                l_4c.f_0 = (uintptr_t)(&g_1036ff24);
                l_48.f_0 = l_48.f_0;
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-100) draw_string(t31, t30, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            l_64.f_0 = 0x80808080u;
            l_68.f_0 = (uintptr_t)(((unsigned char *)((struct o_1013ee10_v316 *)edi) + 12));
            t32 = (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_30.f_0_4 + 2))->f_0_4 + 2u;
            l_6c.f_0 = t32;
            t33 = l_30.f_0_4 + 0xd7u;
            l_70.f_0 = t33;
            *out_edx = t33;
            {
                pnx_callee_eax = (*out_eax);
                ((uint32_t)YkCommon_DrawTruncated(-116, 0x0u, (uintptr_t)((void *)(*out_ecx)), 0x80808080u, t33, t32, (uintptr_t)(((unsigned char *)((struct o_1013ee10_v316 *)edi) + 12)), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t34 = (*out_edx);
            edx = t34;
        }
    E_1013efc2:;
        t35 = (uint32_t)l_34.f_0 + 1u;
        t36 = l_34.f_0;
        l_34.f_0 = t35;
        if (((int32_t)((uint32_t)t36 + 1u)) < ((int32_t)((struct o_1013ee10_1 *)self)->f_15c))
        {
            eax = t35;
            edi = (uint32_t)edi + 0x20u;
            loc_38 = l_38.f_0;
            loc_34 = t35;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            goto L_1013ee43;
        }
        eax = t35;
    E_1013efdf:;
        ebp = l_3c.f_0;
        esi = l_40.f_0;
        edi = l_44.f_0;
        loc_38 = l_38.f_0;
    }
E_1013efe2:;
    *out_ebx = loc_38;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)ebp;
    *out_edx = edx;
    return eax;
L_1013ef1c:;
E_1013ef1c:;
    esi = ((uint32_t)((int16_t)((struct o_1013ee10_1 *)self)->f_14)) + 0x12u;
    goto L_1013ef23;
    return 0u;
}

#undef draw_string_right
#undef YkCommon_DrawTruncated
#undef fn_10312031
#undef l_20
#undef l_28
#undef l_2a
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) CTkLoot_OnDrawPrimitive(((a0) == 0x1013ee3du ? 1u : (a0) == 0x1013ee43u ? 2u : (a0) == 0x1013ee4du ? 3u : (a0) == 0x1013ee54u ? 4u : (a0) == 0x1013ee65u ? 5u : (a0) == 0x1013ee7cu ? 6u : (a0) == 0x1013ee9du ? 7u : (a0) == 0x1013eeb8u ? 8u : (a0) == 0x1013eee6u ? 9u : (a0) == 0x1013eef2u ? 10u : (a0) == 0x1013ef02u ? 11u : (a0) == 0x1013ef07u ? 12u : (a0) == 0x1013ef0cu ? 13u : (a0) == 0x1013ef10u ? 14u : (a0) == 0x1013ef1cu ? 15u : (a0) == 0x1013ef23u ? 16u : (a0) == 0x1013ef5fu ? 17u : (a0) == 0x1013ef68u ? 18u : (a0) == 0x1013efc2u ? 19u : (a0) == 0x1013efdfu ? 20u : (a0) == 0x1013efe2u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_1013ee10_17 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
