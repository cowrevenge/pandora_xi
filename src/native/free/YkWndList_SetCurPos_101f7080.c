/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7080 */
#define XI_TYPED
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#endif
#else
extern void CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
#endif
/* not converted yet: YkWndList_YkWndList_PrintHelp */
#ifdef XI_JUDGE32
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#ifdef XI_STACK
#define YkWndList_YkWndList_PrintHelp(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndList_YkWndList_PrintHelp)((a0), (struct YkWndList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkWndList_YkWndList_PrintHelp(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndList_YkWndList_PrintHelp)((a0), (struct YkWndList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkWndList_YkWndList_PrintHelp(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndList_YkWndList_PrintHelp(sp, ...) (YkWndList_YkWndList_PrintHelp)(__VA_ARGS__)
#endif
void YkWndList_SetCurPos(struct o_101f7080_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    /* every slot that ever carries an address is a real pointer / uintptr_t, never a u32 */
    struct o_101f7080_0 *self_p = self;
    struct o_101f66b0_0 *list_p = (struct o_101f66b0_0 *)(uintptr_t)self;
    struct o_101f7080_v46 *menu_p = NULL;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg1) <= ((int16_t)self_p->f_22))
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | self_p->f_22;
            self_p->f_1e = (uint16_t)((uint16_t)arg1);
        }
        else
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | self_p->f_22;
            self_p->f_1e = (uint16_t)((uint16_t)eax);
        }
        *out_edi = (uintptr_t)self_p;
        t1 = menu_roomlist_fn_101f66b0(list_p, eax, 0u, in_edx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (self_p->f_8 != 0)
    {
        ecx = (uintptr_t)self_p->f_8;
        menu_p = (struct o_101f7080_v46 *)(uintptr_t)ecx;
        if (((int32_t)arg2) <= 0)
        {
            goto L_101f70c8;
        }
        if (((int32_t)arg2) > ((int16_t)self_p->f_18))
        {
            edx = (uint32_t)((int16_t)self_p->f_18);
            goto L_101f70c4;
        }
        edx = (uint32_t)((int16_t)self_p->f_18);
        eax = arg2;
        loc_10 = arg2;
    L_101f70dd:;
        *out_edx = (uint32_t)edx;
        (CTkMenuCtrlData_SetCursol(-20, 0x0u, ecx, loc_10, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, loc_10, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    L_101f70e2:;
        t6 = (uintptr_t)menu_p;
        self_p->f_24 = (uint16_t)menu_p->f_4c;
        eax = t6;
    }
    *out_eax = eax;
    t7 = (YkWndList_YkWndList_PrintHelp(-16, 0x0u, (uintptr_t)self_p, 0u, edx, in_esi, in_esi, out_eax, out_edx, &pnx_callee_esi), (*out_eax));
    *out_edi = in_edi;
    return;
L_101f70c4:;
    if (((int32_t)arg2) > 0)
    {
        goto L_101f70e2;
    }
L_101f70c8:;
    if (((int32_t)arg1) <= ((int16_t)self_p->f_22))
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | self_p->f_22;
        edx = (uint32_t)((int16_t)self_p->f_22);
        loc_10 = 1u;
    }
    else
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | self_p->f_22;
        edx = (uint32_t)((int16_t)self_p->f_22);
        t3 = ((uint32_t)arg1 - (uint32_t)eax) + 1u;
        loc_10 = t3;
    }
    goto L_101f70dd;
}

#undef CTkMenuCtrlData_SetCursol
#undef YkWndList_YkWndList_PrintHelp

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_SetCurPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) YkWndList_SetCurPos((struct o_101f7080_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))