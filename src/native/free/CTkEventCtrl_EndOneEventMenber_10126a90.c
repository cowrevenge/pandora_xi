/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126a90 */
#define XI_TYPED
#include "CTkEventCtrl_EndOneEventMenber_10126a90.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"

/* not converted yet: CTkEventCtrl_RemoveData */
#ifdef XI_JUDGE32
#include "CTkEventCtrl_RemoveData_10126970.h"
#ifdef XI_STACK
#define CTkEventCtrl_RemoveData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) (CTkEventCtrl_RemoveData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define CTkEventCtrl_RemoveData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) (CTkEventCtrl_RemoveData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void CTkEventCtrl_RemoveData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEventCtrl_RemoveData(sp, ...) (CTkEventCtrl_RemoveData)(__VA_ARGS__)
#endif
/* not converted yet: CTkEventMenber_GetNextEventMsg */
#ifdef XI_JUDGE32
#include "CTkEventMenber_GetNextEventMsg_10126c60.h"
#ifdef XI_STACK
#define CTkEventMenber_GetNextEventMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkEventMenber_GetNextEventMsg)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CTkEventMenber_GetNextEventMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkEventMenber_GetNextEventMsg)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CTkEventMenber_GetNextEventMsg(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEventMenber_GetNextEventMsg(sp, ...) (CTkEventMenber_GetNextEventMsg)(__VA_ARGS__)
#endif
/* not converted yet: CTkSpoolMsgBase_SpoolMsg */
#ifdef XI_JUDGE32
#include "CTkSpoolMsgBase_SpoolMsg_10136670.h"
#ifdef XI_STACK
#define CTkSpoolMsgBase_SpoolMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CTkSpoolMsgBase_SpoolMsg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CTkSpoolMsgBase_SpoolMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CTkSpoolMsgBase_SpoolMsg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CTkSpoolMsgBase_SpoolMsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkSpoolMsgBase_SpoolMsg(sp, ...) (CTkSpoolMsgBase_SpoolMsg)(__VA_ARGS__)
#endif
/* not converted yet: menu_rem4line_fn_10136800 */
#ifdef XI_JUDGE32
#include "menu_rem4line_fn_10136800_10136800.h"
#ifdef XI_STACK
#define menu_rem4line_fn_10136800(sp, a0, a1, a2, a3, a4, a6, a7, a8) (menu_rem4line_fn_10136800)((struct menu_rem4line *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define menu_rem4line_fn_10136800(sp, a0, a1, a2, a3, a4, a6, a7, a8) (menu_rem4line_fn_10136800)((struct menu_rem4line *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void menu_rem4line_fn_10136800(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_rem4line_fn_10136800(sp, ...) (menu_rem4line_fn_10136800)(__VA_ARGS__)
#endif
void CTkEventCtrl_EndOneEventMenber(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10126a00_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10126aa0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10126aba;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10126ac2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126ade;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126ae3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126aef;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126af3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126afc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126aff;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b13;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b1e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b29;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b38;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b41;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b48;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10126b4c;
        default:
            break;
    }
    if (((struct o_10126a90_1 *)self)->f_1c == 0)
    {
        loc_4 = self;
        goto L_10126b4c;
    }
    eax = ((struct o_10126a90_1 *)self)->f_1c;
E_10126aa0:;
    t1 = ((struct o_10062900_v301 *)eax)->f_10;
    *out_edx = (uintptr_t)((struct o_10126a90_1 *)self)->f_30->f_64;
    t2 = ((struct o_10126a90_1 *)self)->f_30->f_64;
    (XI_AT(-20) CTkMsgWinData_RemoveEventFlg(t2->f_18, t1, t1, reg_edi, (*out_edx), (*out_esi), &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    if (((((struct o_10126a90_1 *)self)->f_20_4 >> 8u) & 0x40u) != 0u)
    {
        eax = ((struct o_10126a90_1 *)self)->f_20_4;
        edx = t3;
    E_10126aba:;
        (menu_rem4line_fn_10136800(-16, (uintptr_t)((struct o_10126a90_1 *)self)->f_30, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
E_10126ac2:;
    t4 = ((struct o_10126a90_1 *)self)->f_1c + 0x82cu;
    t5 = ((struct o_10126a90_1 *)self)->f_1c + 0x828u;
    *out_eax = t4;
    t6 = ((struct o_10126a90_1 *)self)->f_1c;
    {
        pnx_callee_eax = (*out_eax);
        t7 = CTkEventMenber_GetNextEventMsg(-24, 0x0u, t6, t5, t4, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t8 = (*out_ecx);
    if (t7 == 0)
    {
        eax = t7;
        goto L_10126b13;
    }
    eax = t7;
    ecx = t8;
E_10126ade:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10126b13;
    }
E_10126ae3:;
    if (!(((struct o_10126a90_1 *)self)->f_20_1 & 1u))
    {
        loc_4 = (uint32_t)self & 0xffffff00u;
    }
    else
    {
    E_10126aef:;
        loc_4 = ((uint32_t)self & 0xffffff00u) | 1u;
    }
E_10126af3:;
    if (((struct o_10126a00_v3 *)((struct o_10126a90_1 *)self)->f_1c)->f_4 != 0x97u)
    {
        ecx = ((struct o_10126a90_1 *)self)->f_1c;
    }
    else
    {
        ecx = ((struct o_10126a90_1 *)self)->f_1c;
    E_10126afc:;
        ((struct o_10126a90_1 *)self)->f_34 = (uint8_t)1u;
    }
E_10126aff:;
    t9 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10126a90_1 *)self)->f_34;
    CTkSpoolMsgBase_SpoolMsg(-28, (uintptr_t)((struct o_10126a90_1 *)self)->f_30, (uintptr_t)((struct o_100b3ff0_v102 *)eax), t9, (uint32_t)loc_4, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
L_10126b1e:;
E_10126b1e:;
    if ((((struct o_10126a90_1 *)self)->f_20_4 - 0x31u) > 7u)
    {
        goto L_10126b4c;
    }
    eax = ((struct o_10126a90_1 *)self)->f_20_4 - 0x31u;
E_10126b29:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 4:
            goto L_10126b38;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            goto L_10126b48;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10126b13:;
E_10126b13:;
    t10 = ((struct o_10126a90_1 *)self)->f_1c;
    (CTkEventCtrl_RemoveData(-20, self, t10, reg_ebp, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    loc_4 = self;
    goto L_10126b1e;
L_10126b38:;
E_10126b38:;
    if (((struct o_10126a00_v3 *)((struct o_10126a90_1 *)self)->f_1c)->f_4 != 0x97u)
    {
        goto L_10126b48;
    }
E_10126b41:;
    ((struct o_10126a90_1 *)self)->f_34 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10126b48:;
E_10126b48:;
    ((struct o_10126a90_1 *)self)->f_34 = (uint8_t)0u;
L_10126b4c:;
E_10126b4c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef CTkEventCtrl_RemoveData
#undef CTkEventMenber_GetNextEventMsg
#undef CTkSpoolMsgBase_SpoolMsg
#undef menu_rem4line_fn_10136800
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_EndOneEventMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) CTkEventCtrl_EndOneEventMenber(((a0) == 0x10126aa0u ? 1u : (a0) == 0x10126abau ? 2u : (a0) == 0x10126ac2u ? 3u : (a0) == 0x10126adeu ? 4u : (a0) == 0x10126ae3u ? 5u : (a0) == 0x10126aefu ? 6u : (a0) == 0x10126af3u ? 7u : (a0) == 0x10126afcu ? 8u : (a0) == 0x10126affu ? 9u : (a0) == 0x10126b13u ? 10u : (a0) == 0x10126b1eu ? 11u : (a0) == 0x10126b29u ? 12u : (a0) == 0x10126b38u ? 13u : (a0) == 0x10126b41u ? 14u : (a0) == 0x10126b48u ? 15u : (a0) == 0x10126b4cu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
