/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTask_dtor_1005f990.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uint32_t ActorColorDriveTask_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld8(self + (134));
    xi_st32(self + (0), (uint32_t)(0x1032ba7cu));
    xi_st32(self + (52), (uint32_t)(0x1032ba60u));
    if ((uint8_t)t1 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
        t3 = (*out_edx);
        if (t2 == 0u)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            if (xi_ld8(self + (132)) == 0u)
            {
                pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
                t10 = xi_ld32(self + (128));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
                t11 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
                t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t10));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
            else
            {
                pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
                t5 = xi_ld32(self + (128));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
                t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
                t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_edx);
    t16 = (uint32_t)(uintptr_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
