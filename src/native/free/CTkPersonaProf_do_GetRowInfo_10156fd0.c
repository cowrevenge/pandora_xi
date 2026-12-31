/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkPersonaProf_do_GetRowInfo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t2 = Allocator_Generic(t1, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (uint32_t)(uintptr_t)(DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), arg2, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    *out_eax = t4;
    t5 = (uint32_t)(uintptr_t)((TextInputFiles_SubmitFileOrExit((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x860u), t2, (uint32_t)(uintptr_t)(self), t4, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_edx = t6;
    *out_eax = (uint32_t)(uintptr_t)(XiAtelMess_do_InvertBytes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u), t2, t6, (*out_eax), (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u);
    *out_eax = arg3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t7;
    t8 = (TargetMenu_do_GetEntryPtr_method(arg1, t2, arg3, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    *out_eax = operator_delete(t2, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return 0u;
}
