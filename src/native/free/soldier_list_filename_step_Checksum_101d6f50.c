/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "soldier_list_filename_step_Checksum_101d6f50.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

uint32_t soldier_list_filename_step_Checksum(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d6f9au: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101d6f9a;
    case 0x101d6fa8u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101d6fa8;
    default: break;
    }
E_101d6f50:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x5849534cu));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1 << 3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t1 << 3u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax)));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = (TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0xcu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        goto L_101d6fa8;
    }
E_101d6f9a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_101d6fa8: ;
E_101d6fa8:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t5 = xi_ld32(self + (4)) << 3u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t5, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = ((int32_t)t6 >= 0) - 1u & 2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t7;
    return eax;
}
