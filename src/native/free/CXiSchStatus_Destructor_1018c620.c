/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_PutMessage_1018c810.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "XiActor_SubLockStatus_10083310.h"

void CXiSchStatus_Destructor(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    if (xi_ld8(self + (2)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (2));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (2));
        if ((eax & 2u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = ((uint32_t (*)(void))(uintptr_t)0x1018ca20u)();
            t2 = machine_edx;
            if (t1 == 0u)
            {
                edx = t2;
            }
            else
            {
                edx = t2;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t3 = ((uint32_t (*)(void))(uintptr_t)0x1018ca20u)();
                t4 = machine_edx;
                *out_edx = t4;
                XiActor_SubLockStatus(XI_CAST(uint32_t *, t3), t3, t3, machine_edx);
                t5 = machine_edx;
                edx = t5;
            }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)(CXiSchStatus_GetCaster(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx));
            t7 = machine_edx;
            if (t6 == 0u)
            {
                edx = t7;
            }
            else
            {
                edx = t7;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (uint32_t)(uintptr_t)(CXiSchStatus_GetCaster(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx));
                t9 = machine_edx;
                *out_edx = t9;
                XiActor_SubLockStatus(XI_CAST(uint32_t *, t8), t8, t8, machine_edx);
                t10 = machine_edx;
                edx = t10;
            }
        }
        edi = 0x40u;
L_1018c664: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (uint32_t)(uintptr_t)(CXiSchStatus_PutMessage((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx));
        t12 = machine_edx;
        if (edi != 1u)
        {
            edx = t12;
            edi = edi - 1u;
            goto L_1018c664;
        }
        eax = t11;
        edx = t12;
        if (xi_ld32(self + (12)) != 0u)
        {
            edi = xi_ld32(self + (12));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t13 = (CXiSchStatus_free_buffer(edi, eax, edx), 0u);
            t14 = in_ecx;
            t15 = machine_edx;
            *out_edx = t15;
            t16 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(edi);
            t17 = machine_edx;
            xi_st32(self + (12), (uint32_t)(0u));
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return;
}
