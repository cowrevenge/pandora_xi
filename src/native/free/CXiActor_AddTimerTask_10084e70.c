/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_AddTimerTask_10084e70.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CXiActor_AddTimerTask(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x10084e96u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10084e96;
    case 0x10084ee7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10084ee7;
    default: break;
    }

    *out_edx = in_edx;
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x7cu, 4u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, out_edx);
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t1 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = t1;
    E_10084e96: ;
        t5 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
        t6 = (*out_edx);
        *out_edx = t6;
        { pnx_callee_eax = (*out_eax); (CMoAttachments_Construct(esi + 0x34u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032d400u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x78u), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(0x1032d3e4u));
        xi_stf32(XI_PTR(unsigned char *, esi + 0x74u), (float)((float)(double)(int64_t)cow_i64(arg1, 0u)));
        *out_eax = arg1;
        *out_edx = t7;
        t8 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, esi + 0x34u), arg3, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = CMoAttachments_SetTarget(XI_CAST(unsigned char *, esi + 0x34u), arg3, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    E_10084ee7: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
