/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_SetTarget_100a9f40.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetId_10082fa0.h"
#include "XiControlActor_XiControlActor_return_true_10096610.h"
#include "fn_10312031_10312031.h"

void CXiControlActor_SetTarget(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[356];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 316;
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
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        edx = in_edx;
        goto L_100a9fa0;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)));
    if (xi_ld32(self + (112)) == 0u)
    {
        eax = xi_ld32(self + (112));
        edx = in_edx;
        goto L_100a9fa0;
    }
    eax = xi_ld32(self + (112));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-288), xi_ld32(pnx_sp0 + (-264)));
    t1 = (XiControlActor_XiControlActor_return_true(eax, &pnx_callee_eax), 0u);
    t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
        t3 = (XiActor_GetId(arg1, &pnx_callee_eax), 0u);
        t4 = machine_edx;
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x1035bd1cu));
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-256)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1035bd1cu, t3, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t5 = in_ecx;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-276)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-264)));
    t8 = (uint32_t)(uintptr_t)((XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), arg1, edx, &pnx_callee_edx), 0u));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_100a9fa0: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t10 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f58u), arg1, edx, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
L_100a9fab: ;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return;
}
