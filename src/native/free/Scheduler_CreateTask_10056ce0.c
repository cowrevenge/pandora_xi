/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_CreateTask_10056ce0.h"
#include "AfterimageTask_SetCaster_10062830.h"
#include "AfterimageTask_SetTarget_10062880.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmSchedulerTask_YmSchedulerTask_ctor_base_10057270.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t Scheduler_CreateTask(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x10056d09u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d09;
    case 0x10056d1fu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d1f;
    case 0x10056d21u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d21;
    case 0x10056d38u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d38;
    case 0x10056d3fu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d3f;
    case 0x10056d47u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d47;
    case 0x10056d4eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d4e;
    case 0x10056d59u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d59;
    case 0x10056d61u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d61;
    case 0x10056d69u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d69;
    case 0x10056d71u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056d71;
    default: break;
    }
E_10056ce0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x14au, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        edx = t3;
E_10056d1f:
        esi = 0u;
    }
    else
    {
        edx = t3;
        esi = t1;
E_10056d09:
        pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)((YmSchedulerTask_YmSchedulerTask_ctor_base(esi, (uint32_t)(uintptr_t)(self), arg4, arg3, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
        t5 = (*out_edx);
        edx = t5;
        esi = t4;
    }
E_10056d21:
    t6 = xi_ld32(self + (116));
    xi_st32(XI_PTR(unsigned char *, esi) + (140), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(t6));
    if (arg1 == 0u) goto L_10056d47;
E_10056d38:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == 0u) goto L_10056d47;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
E_10056d3f:
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t7));
    edx = t7;
L_10056d4e: ;
E_10056d4e:
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0x4d730000u));
    if (arg1 != 0u)
    {
E_10056d59:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (AfterimageTask_SetCaster(XI_CAST(unsigned char *, esi), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        edx = t8;
    }
E_10056d61:
    if (arg2 != 0u)
    {
E_10056d69:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (AfterimageTask_SetTarget(XI_CAST(unsigned char *, esi), arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
E_10056d71:
    xi_st32(XI_PTR(unsigned char *, esi) + (148), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (152), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
L_10056d47: ;
E_10056d47:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
    goto L_10056d4e;
    return 0u;
}
