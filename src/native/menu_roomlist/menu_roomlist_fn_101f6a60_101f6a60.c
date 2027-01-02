/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6a60 */
#define XI_TYPED
#include "menu_roomlist_fn_101f6a60_101f6a60.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "YkWndListItem_DrawColor_wrapper_101f4b80.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "mojishadow_10129f00.h"

/* not converted yet: YkWndListItem_DrawColor */
#ifdef XI_JUDGE32
#include "YkWndListItem_DrawColor_101f4bb0.h"
#ifdef XI_STACK
#define YkWndListItem_DrawColor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a25, a26, a27, a28, a29, a30, a31, a32) (YkWndListItem_DrawColor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#else
#define YkWndListItem_DrawColor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a25, a26, a27, a28, a29, a30, a31, a32) (YkWndListItem_DrawColor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#endif
#else
extern void YkWndListItem_DrawColor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndListItem_DrawColor(sp, ...) (YkWndListItem_DrawColor)(__VA_ARGS__)
#endif
void menu_roomlist_fn_101f6a60(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6a78;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6a83;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6aba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6ae8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6afb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6aff;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b0a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b11;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b18;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b24;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b3f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b57;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b68;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b71;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b73;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6b7b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6ba8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6bc6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6bc7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6bd4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6bde;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6bed;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6c2a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101f6c5c;
        default:
            break;
    }
    t1 = ((uint32_t)self & 0xffffff00u) | ((struct o_101f6a60_1 *)self)->f_46;
    XI_CALL_AT(-12, (uintptr_t)((struct o_101f6a60_1 *)self)->f_0->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t1);
    if (((struct o_101f6a60_1 *)self)->f_20 != 0u)
    {
        goto L_101f6aba;
    }
E_101f6a78:;
    if (((struct o_101f6a60_1 *)self)->f_3c == 0)
    {
        goto L_101f6c5c;
    }
    eax = ((struct o_101f6a60_1 *)self)->f_3c;
E_101f6a83:;
    t2 = (((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_2a)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2d))) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_45));
    t3 = (((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_28)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2c))) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_44));
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) mojishadow(t3, t2, eax, 0u, 0x80804040u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101f6aba:;
E_101f6aba:;
    t4 = ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_28)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2c));
    t5 = (uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_1a_2);
    if (((int16_t)((struct o_101f6a60_1 *)self)->f_1a_2) >= ((int16_t)((struct o_101f6a60_1 *)self)->f_1c))
    {
        eax = (uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_2a);
    }
    else
    {
        eax = (uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_2a);
        edx = (uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_28);
        ebx = ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_2a)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2d));
        edi = t5;
        loc_8 = t4;
        loc_4 = t5;
    E_101f6ae8:;
        ebp = (uint32_t)edi * 0x54u;
    L_101f6aff:;
    E_101f6aff:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), self, (*out_edx), out_ecx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (edi != t6)
        {
            ecx = t7;
            edx = t8;
            goto L_101f6b73;
        }
        ecx = t7;
        edx = t8;
    E_101f6b0a:;
        if (((struct o_101f6a60_1 *)self)->f_34 != 0)
        {
            goto L_101f6b73;
        }
        eax = ((struct o_101f6a60_1 *)self)->f_34;
    E_101f6b11:;
        if (((int8_t)((struct o_101f6a60_1 *)self)->f_48) < 0)
        {
            goto L_101f6b73;
        }
    E_101f6b18:;
        if (((int16_t)((struct o_101f6a60_1 *)self)->f_16_2) <= 0)
        {
            goto L_101f6ba8;
        }
        edi = 0u;
    L_101f6b24:;
    E_101f6b24:;
        if ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_48) != edi)
        {
            eax = ((uint32_t)((struct o_101f6a60_1 *)self)->f_30 & 0xffff0000u) | ((uint16_t)((*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30 + 2)) - (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30))));
            ecx = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30));
            edx = loc_8;
        E_101f6b57:;
            t11 = ((struct o_101f6a60_1 *)self)->f_38;
            ((XI_AT(-48) YkWndListItem_DrawColor_wrapper((struct o_101f4b80_0 *)XI_NARROW((uint32_t)ebp + (uint32_t)t11), (struct o_1019ccf0_t3 **)self, edi, (uint32_t)ecx + (uint32_t)edx, ebx, (uintptr_t)((void *)eax), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            t12 = (*out_ecx);
            ecx = t12;
        }
        else
        {
            eax = ((uint32_t)((struct o_101f6a60_1 *)self)->f_30 & 0xffff0000u) | ((uint16_t)((*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30 + 2)) - (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30))));
            ecx = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30));
            edx = loc_8;
        E_101f6b3f:;
            t9 = ((struct o_101f6a60_1 *)self)->f_38;
            (YkWndListItem_DrawColor(-52, 0x0u, (uint32_t)ebp + (uint32_t)t9, ebx, (uintptr_t)((void *)eax), 0x80803040u, self, edi, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)ecx + (uint32_t)edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t10 = (*out_ecx);
            ecx = t10;
        }
    E_101f6b68:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)((struct o_101f6a60_1 *)self)->f_16_2))
        {
            edi = (uint32_t)edi + 1u;
            goto L_101f6b24;
        }
    E_101f6b71:;
    L_101f6ba8:;
    E_101f6ba8:;
        if (((int32_t)((uint32_t)loc_4 + 1u)) < ((int16_t)((struct o_101f6a60_1 *)self)->f_1c))
        {
            eax = (uint32_t)loc_4 + 1u;
            edx = (uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_26);
            ebx = (uint32_t)ebx + ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_26));
            ebp = (uint32_t)ebp + 0x54u;
            loc_4 = (uint32_t)loc_4 + 1u;
            goto L_101f6afb;
        }
        eax = (uint32_t)loc_4 + 1u;
    E_101f6bc6:;
    }
E_101f6bc7:;
    if (((struct o_101f6a60_1 *)self)->f_34 == 0)
    {
        goto L_101f6c5c;
    }
    ecx = ((struct o_101f6a60_1 *)self)->f_34;
E_101f6bd4:;
    if (((struct o_101f6a60_1 *)self)->f_49 == 0u)
    {
        edx = (uintptr_t)((struct o_101f6a60_1 *)self)->f_8;
        goto L_101f6c2a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f6a60_1 *)self)->f_49;
    edx = (uintptr_t)((struct o_101f6a60_1 *)self)->f_8;
E_101f6bde:;
    t16 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)edx, eax, out_edx);
    if (((uint8_t)t16) == 0u)
    {
        goto L_101f6c5c;
    }
E_101f6bed:;
    t17 = (((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_2a)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2f))) + ((((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_8->f_4c)) - 1u) * ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_26)));
    t18 = ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_28)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2e));
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) YmMenuShape_Draw(0u, ((struct o_101f6a60_1 *)self)->f_34, 0u, t18, t17, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101f6afb:;
E_101f6afb:;
    edi = (uint32_t)loc_4;
    goto L_101f6aff;
L_101f6b73:;
E_101f6b73:;
    if (((int16_t)((struct o_101f6a60_1 *)self)->f_16_2) <= 0)
    {
        goto L_101f6ba8;
    }
    edi = 0u;
L_101f6b7b:;
E_101f6b7b:;
    t13 = (void *)XI_NARROW(((uint32_t)edx & 0xffff0000u) | ((uint16_t)((*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30 + 2)) - (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30)))));
    t14 = (void *)XI_NARROW(loc_8 + (((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + ((struct o_101f6a60_1 *)self)->f_30))));
    *out_edx = (uintptr_t)t13;
    ((XI_AT(-48) YkWndListItem_DrawColor_wrapper((struct o_101f4b80_0 *)XI_NARROW((uint32_t)ebp + (uint32_t)((struct o_101f6a60_1 *)self)->f_38), (struct o_1019ccf0_t3 **)self, edi, (uintptr_t)t14, ebx, (uintptr_t)t13, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)((struct o_101f6a60_1 *)self)->f_16_2))
    {
        ecx = (uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_16_2);
        edx = t15;
        edi = (uint32_t)edi + 1u;
        goto L_101f6b7b;
    }
    goto L_101f6ba8;
L_101f6c2a:;
E_101f6c2a:;
    t19 = (((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_2a)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2f))) + ((((uint32_t)((int16_t)((struct o_100c3160_0 *)edx)->f_4c)) - 1u) * ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_26)));
    t20 = ((uint32_t)((int16_t)((struct o_101f6a60_1 *)self)->f_28)) + ((uint32_t)((int8_t)((struct o_101f6a60_1 *)self)->f_2e));
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) YmMenuShape_Draw(0u, ecx, 0u, t20, t19, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_101f6c5c:;
E_101f6c5c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef YkWndListItem_DrawColor
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101f6a60(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) menu_roomlist_fn_101f6a60(((a0) == 0x101f6a78u ? 1u : (a0) == 0x101f6a83u ? 2u : (a0) == 0x101f6abau ? 3u : (a0) == 0x101f6ae8u ? 4u : (a0) == 0x101f6afbu ? 5u : (a0) == 0x101f6affu ? 6u : (a0) == 0x101f6b0au ? 7u : (a0) == 0x101f6b11u ? 8u : (a0) == 0x101f6b18u ? 9u : (a0) == 0x101f6b24u ? 10u : (a0) == 0x101f6b3fu ? 11u : (a0) == 0x101f6b57u ? 12u : (a0) == 0x101f6b68u ? 13u : (a0) == 0x101f6b71u ? 14u : (a0) == 0x101f6b73u ? 15u : (a0) == 0x101f6b7bu ? 16u : (a0) == 0x101f6ba8u ? 17u : (a0) == 0x101f6bc6u ? 18u : (a0) == 0x101f6bc7u ? 19u : (a0) == 0x101f6bd4u ? 20u : (a0) == 0x101f6bdeu ? 21u : (a0) == 0x101f6bedu ? 22u : (a0) == 0x101f6c2au ? 23u : (a0) == 0x101f6c5cu ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
