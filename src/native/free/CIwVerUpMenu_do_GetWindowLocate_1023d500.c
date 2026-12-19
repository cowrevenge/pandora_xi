/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_do_GetWindowLocate_1023d500.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_10312031_10312031.h"

void CIwVerUpMenu_do_GetWindowLocate(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[372];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 332;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_120;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-268), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-266), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-262), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-304), xi_ld32(pnx_sp0 + (-280)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), 0u, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t3));
    if ((int32_t)xi_ld32(self + (42428)) <= 0)
    {
        eax = xi_ld32(self + (42428));
        edx = t2;
        ebp = in_ebp;
    }
    else
    {
        eax = xi_ld32(self + (42428));
        ecx = t3;
        esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-266)) + 4u;
        loc_104 = t3;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(in_ebp));
        ebx = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
L_1023d54d: ;
        xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-276)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1034f7e0u, ebp, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (ebx != xi_ld32(self + (24)))
        {
            ecx = t4;
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(esi));
            t7 = xi_ld32(pnx_sp0 + (-260));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t7));
            eax = t7;
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            loc_128 = esi;
            loc_120 = 0x80808080u;
            loc_12c = t7;
        }
        else
        {
            edx = t5;
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0x807f7f00u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(esi));
            t6 = xi_ld32(pnx_sp0 + (-260));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t6));
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            ecx = t6;
            loc_128 = esi;
            loc_120 = 0x807f7f00u;
            loc_12c = t6;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-264)));
        pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(loc_12c), (uint32_t)(uintptr_t)(loc_128), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(loc_120), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (42428)))
        {
            eax = xi_ld32(self + (42428));
            ecx = t8;
            ebx = ebx + 1u;
            ebp = ebp + 0xd4u;
            esi = esi + 0xcu;
            goto L_1023d54d;
        }
        eax = xi_ld32(self + (42428));
        edx = t9;
        ebp = xi_ld32(pnx_sp0 + (-284));
    }
    *out_ebx = in_ebx;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
