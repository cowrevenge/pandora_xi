/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetAction_10084c30.h"
#include "CMoResource_FindInScope_10072430.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiActor_SetAction(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4)))));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
        edx = t3;
        loc_c = in_esi;
        goto L_10084cb3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    edx = t3;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        loc_c = in_esi;
        goto L_10084cb3;
    }
    eax = t4;
    t6 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (YmResourceFile_fn_10072fb0(t6, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t8 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), t7, 7u, arg1), 0u);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t8) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        edx = t9;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10084cb3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t12 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, t10), (uint32_t)(uintptr_t)(self), arg2, 0u, arg3, t10, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_10084cb3: ;
    *out_esi = loc_c;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
