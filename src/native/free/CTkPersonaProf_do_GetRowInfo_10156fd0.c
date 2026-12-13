/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkPersonaProf_do_GetRowInfo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t10;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t2 = Allocator_Generic(t1, in_eax, in_edx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x810u), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), arg2, &pnx_callee_edx);
    t3 = machine_edx;
    t4 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    *out_eax = t4;
    t5 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c5a40u)(t2, (uint32_t)(uintptr_t)(self), t4));
    t6 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_edx = t6;
    (XiAtelMess_do_InvertBytes((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x810u), t2, t6, 0u, (uint32_t)(uintptr_t)(self + 0x810u), 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u);
    *out_eax = arg3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t7;
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10156e80u)(arg1, t2, arg3);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    operator_delete(t2, in_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return 0u;
}
