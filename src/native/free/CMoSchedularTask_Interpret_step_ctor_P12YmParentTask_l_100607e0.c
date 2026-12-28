/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100607e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_l_100607e0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_l(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edx = in_edx;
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
    switch (pnx_entry)
    {
    case 0x10060827u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060827;
    case 0x10060838u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060838;
    default: break;
    }
E_100607e0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (uint32_t)(uintptr_t)((YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(self + (120), (uint32_t)(arg1));
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg3));
    xi_st32(self + (0), (uint32_t)(0x1032bb54u));
    xi_st32(self + (52), (uint32_t)(0x1032bb38u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t8 = (*out_edx);
    if (arg2 != 0u)
    {
        eax = t7;
        edx = t8;
E_10060827:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t9 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
    }
E_10060838:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
