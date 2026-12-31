/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101feab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_OnInitialUpdatePrimitive_101feab0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndMapList_fn_101fd220_101fd220.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

uint32_t YkWndTrackMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101feac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feac6;
    case 0x101feaceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feace;
    case 0x101feae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feae1;
    case 0x101feae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feae6;
    case 0x101feae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feae8;
    case 0x101feaf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feaf0;
    case 0x101feaf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feaf8;
    case 0x101feb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb06;
    case 0x101feb0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb0e;
    case 0x101feb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb15;
    case 0x101feb23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb23;
    case 0x101feb54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb54;
    case 0x101feb5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb5f;
    case 0x101feb67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb67;
    case 0x101feb77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb77;
    case 0x101feb7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb7f;
    case 0x101feb89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb89;
    case 0x101feb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb91;
    case 0x101feb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101feb96;
    default: break;
    }
E_101feab0:
    t1 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = YkWndList_GetCurPos(XI_CAST(unsigned char *, t1), eax, t1, edx, (uint32_t *)(uintptr_t)(out_ecx));
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (56)) == 0u)
    {
        eax = t2;
        edx = xi_ld32(XI_PTR(unsigned char *, t1) + (56));
        goto L_101feae6;
    }
    eax = t2;
    edx = xi_ld32(XI_PTR(unsigned char *, t1) + (56));
    esi = t1;
E_101feac6:
    if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32))) goto L_101feae6;
E_101feace:
    if (eax * 0x54u + edx == 0u)
    {
        eax = eax * 0x54u + edx;
        goto L_101feae6;
    }
    eax = eax * 0x54u + edx;
E_101feae1:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101feae8: ;
E_101feae8:
    if ((int32_t)esi < 28736) goto L_101feb06;
E_101feaf0:
    if ((int32_t)esi >= 28800) goto L_101feb0e;
E_101feaf8:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), esi, esi, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101feb5f: ;
E_101feb5f:
    if (arg_0x8 == 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x8;
        goto L_101feb91;
    }
E_101feb67:
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (50)) == esi)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (50));
        goto L_101feb91;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (50));
    ecx = (XI_GLOBAL(uint32_t, 0x10663aacu));
E_101feb77:
    if ((int32_t)esi < 28800) goto L_101feb96;
E_101feb7f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = (menu_bluinven_fn_101fd9f0(ecx, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_101feb96;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_101feb89:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = YkWndMapList_fn_101fd220(XI_CAST(struct YkWndMapList *, ecx), esi, 1u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_101feb91: ;
E_101feb91:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101feae6: ;
E_101feae6:
    esi = 0u;
    goto L_101feae8;
L_101feb06: ;
E_101feb06:
    if ((int32_t)esi < 28800) goto L_101feb54;
L_101feb0e: ;
E_101feb0e:
    if (xi_ld8(self + (16)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (16));
E_101feb23:
        t7 = esi * 0x40u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48)) - 0x1c9040u;
        *out_eax = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48));
        *out_edx = t7;
        t8 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t9 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, xi_ld32(self + (20))), t7, in_ebp, in_ebx, in_edi, esi, in_ebx, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
        *out_edx = t10;
        t11 = CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), t9, t9, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (16));
E_101feb15:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t5 = YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), esi, esi, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    goto L_101feb5f;
L_101feb54: ;
E_101feb54:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = (YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u)))), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101feb5f;
L_101feb96: ;
E_101feb96:
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return YkWndMapList_fn_101fd220(XI_CAST(struct YkWndMapList *, ecx), arg_0x4, arg_0x8, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));        
}
