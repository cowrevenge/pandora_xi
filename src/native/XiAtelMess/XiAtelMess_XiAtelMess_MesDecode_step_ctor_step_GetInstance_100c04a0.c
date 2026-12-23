/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c04a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance_100c04a0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(struct XiAtelMess *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg2 != 0u) goto L_100c04bd;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return arg2 & 0xffffff00u;
L_100c04bd: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkSocial_fn_10153ff0((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t1), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_100c04ea;
    }
    eax = t3;
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x754);
    t4 = ((uint32_t)(uintptr_t)self->field_0x754);
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u)));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_100c04ea: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = arg1;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
