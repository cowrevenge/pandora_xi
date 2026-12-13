/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_dtor_1003d030.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmSpline_dtor_100634a0.h"

void YmCameraTask_dtor(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (116));
    xi_st32(self + (0), (uint32_t)(0x1032ab60u));
    xi_st32(self + (52), (uint32_t)(0x1032ab44u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, t1), eax, t1, edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (xi_ld32(self + (192)) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = xi_ld32(self + (192));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t5 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x54u), eax, edi + 0x54u, edx), 0u);
        t6 = machine_edx;
        *out_edx = t6;
        t7 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x2cu), eax, edi + 0x2cu, edx), 0u);
        t8 = machine_edx;
        *out_edx = t8;
        t9 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 4u), eax, edi + 4u, edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        *out_ecx = t10;
        *out_edx = t11;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(edi);
        t12 = in_ecx;
        t13 = machine_edx;
        ecx = t12;
        edx = t13;
    }
    if (xi_ld32(self + (196)) == 0u)
    {
        eax = xi_ld32(self + (196));
    }
    else
    {
        eax = xi_ld32(self + (196));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax);
        t15 = machine_edx;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047b980u)) == (uint32_t)(uintptr_t)(self))
    {
        XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx), 0u));
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t17;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t16, t17); return;
    return;
}
