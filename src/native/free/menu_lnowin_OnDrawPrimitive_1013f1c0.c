/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_OnDrawPrimitive_1013f1c0.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void menu_lnowin_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1013f204u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1013f204;
    case 0x1013f22fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f22f;
    case 0x1013f236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f236;
    case 0x1013f254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1013f254;
    case 0x1013f260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1013f260;
    case 0x1013f26cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f26c;
    case 0x1013f271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f271;
    case 0x1013f277u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f277;
    case 0x1013f27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f27a;
    case 0x1013f290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f290;
    case 0x1013f2a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f2a9;
    case 0x1013f2b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f2b1;
    case 0x1013f2d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1013f2d8;
    default: break;
    }
E_1013f1c0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    else
    {
        ecx = t1;
E_1013f204:
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-44)));
        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)));
        t2 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        if ((XI_GLOBAL(uint32_t, 0x106643acu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643acu));
            edx = xi_ld32(pnx_sp0 + (-10));
            ebx = 0u;
            ebp = xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-12));
            loc_18 = t2;
            loc_1c = 0u;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643acu));
            edx = xi_ld32(pnx_sp0 + (-10));
            ebp = xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-12));
            loc_18 = t2;
E_1013f22f:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                ebx = 0u;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1013f236:
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                t3 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t4 = (*out_edx);
                t5 = xi_ld16(pnx_sp0 + (-18));
                xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-20)) + 0xffe0u)));
                if ((int16_t)t5 > (int16_t)xi_ld16(pnx_sp0 + (-6)))
                {
                    eax = t3;
                    edx = (t4 & 0xffff0000u) | t5;
                    ebx = 0u;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
                    eax = t3;
                    edx = (t4 & 0xffff0000u) | t5;
E_1013f254:
                    if ((int16_t)xi_ld16(pnx_sp0 + (-20)) > (int16_t)xi_ld16(pnx_sp0 + (-8)))
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-20));
                        ebx = 0u;
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-20));
E_1013f260:
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                        ebx = 1u;
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = 1u;
                    }
                }
            }
        }
E_1013f26c:
        if (xi_ld32(self + (20)) == ebx)
        {
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
E_1013f271:
            if (ebx == 0u)
            {
                eax = ebx;
E_1013f290:
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                t8 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
                ebx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10));
                esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = ebx;
E_1013f277:
                if (eax != 1u)
                {
                    eax = eax - 1u;
E_1013f2a9:
                    ebx = xi_ld32(pnx_sp0 + (-16));
                    esi = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
E_1013f27a:
                    t6 = xi_ld32(pnx_sp0 + (-20));
                    t7 = xi_ld16(pnx_sp0 + (-10));
                    xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)(t6 - ebp)));
                    eax = t6 - ebp;
                    ebx = (uint32_t)(int16_t)t7;
                    esi = (uint32_t)(int16_t)(t6 - ebp) - 1u;
                }
            }
E_1013f2b1:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
            t10 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), esi, ebx, eax, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), esi, eax, in_edi, (*out_edx), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            t11 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
            *out_edx = t11;
            (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, esi), ebx, ebp, t11, 1u, 1u, 0u, eax, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, esi, ebp, ebx, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t12 = (*out_edx);
            t13 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(self + (20), (uint32_t)(t13));
            eax = t13;
            edx = t12;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
    }
E_1013f2d8:
    *out_ebx = loc_20;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_24;
    *out_edx = edx;
    return;
}
