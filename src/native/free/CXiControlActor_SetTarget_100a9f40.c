/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_SetTarget_100a9f40.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetId_10082fa0.h"
#include "XiControlActor_XiControlActor_return_true_10096610.h"
#include "fn_10312031_10312031.h"

uint32_t CXiControlActor_SetTarget(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        edx = in_edx;
        goto L_100a9fa0;
    }
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        edx = in_edx;
        goto L_100a9fa0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t1 = (XiControlActor_XiControlActor_return_true(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100a9fab;
    }
    eax = t1;
    edx = t2;
    if (arg1 != 0u)
    {
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t3 = (XiActor_GetId(arg1, &pnx_callee_eax), pnx_callee_eax); }
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x1035bd1cu));
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        { xi_st32(pnx_sp0 + (-268), (uint32_t)(t3)); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1035bd1cu, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x118u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t5 = (*out_ecx);
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        t6 = pnx_gcall_at((pnx_sp0_src - 0x114u), 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t8 = XiActorHandle_SetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), arg1, (*out_edx), out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_100a9fa0: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t10 = XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f58u), arg1, (*out_edx), out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100a9fab: ;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return eax;
}
