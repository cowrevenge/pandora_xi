/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_Create_100c3e00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiModelActor_create_furniture_100c3ec0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t XiModelActor_XiModelActor_Create(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x100c3e26u: edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c3e26;
    case 0x100c3e34u: edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c3e34;
    default: break;
    }

    *out_edx = in_edx;
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x794u, 4u, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, out_edx);
    t3 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t1 == 0u) goto L_100c3e34;
    edx = t3;
    esi = t1;
    E_100c3e26: ;
    *out_eax = arg1;
    { pnx_callee_eax = (*out_eax); pnx_callee_edi = reg_edi; t4 = (XiModelActor_create_furniture(esi, arg1, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    *out_esi = in_esi;
    return t4;
L_100c3e34: ;
    E_100c3e34: ;
    *out_esi = in_esi;
    return 0u;
}
