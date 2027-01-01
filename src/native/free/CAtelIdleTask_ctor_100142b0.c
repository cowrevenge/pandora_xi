/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100142b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAtelIdleTask_ctor_100142b0.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CMoTask_Constructor_10074740.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsGameIn_101ab730.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t CAtelIdleTask_ctor(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100142f2u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100142f2;
    case 0x1001431du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001431d;
    default: break;
    }

    *out_edx = in_edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t3), (uint32_t)(0x60u));
    *out_eax = t3;
    *out_ecx = t1;
    *out_edx = t2;
    t4 = FsGameIn((*out_edx), (pnx_sp0_src - 0x8u), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x34u, 4u, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    t9 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t7), t8, out_edx);
    t10 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t7 == 0u)
    {
        eax = t9;
        goto L_1001431d;
    }
    eax = t9;
    edx = t10;
    esi = t7;
    E_100142f2: ;
    t11 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10329cfcu));
    XI_GLOBAL(uint32_t, 0x1045690cu) = (uint32_t)(esi);
    *out_edx = t12;
    { pnx_callee_eax = (*out_eax); t13 = (glow_tasks_walk(esi, 0xdu, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    t15 = App_AdvanceSeqStep(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104568fcu))));
    *out_esi = in_esi;
    return (t15 & 0xffffff00u) | 1u;
L_1001431d: ;
    E_1001431d: ;
    XI_GLOBAL(uint32_t, 0x1045690cu) = (uint32_t)(0u);
    *out_esi = in_esi;
    return eax & 0xffffff00u;
}
