/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_allocate_doll_actor_100ab4b0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDancerActor_XiDancerActor_ctor_with_model_and_parent_100ab590.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t XiDancerActor_XiDancerActor_allocate_doll_actor(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x100ab4d6u: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab4d6;
    case 0x100ab4fdu: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab4fd;
    default: break;
    }

    *out_edx = in_edx;
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xcb8u, 4u, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t1 == 0u) goto L_100ab4fd;
    esi = t1;
    E_100ab4d6: ;
    *out_eax = arg3;
    { pnx_callee_eax = (*out_eax); t3 = (XiDancerActor_XiDancerActor_ctor_with_model_and_parent(esi, arg1, arg2, arg3, arg4, arg5, arg6, reg_ebx, reg_edi, (*out_esi), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    *out_esi = in_esi;
    return t3;
L_100ab4fd: ;
    E_100ab4fd: ;
    *out_esi = in_esi;
    return 0u;
}
