/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorTechLoadPollingTask_SetSeparateValue_100a9e00.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t ActorTechLoadPollingTask_SetSeparateValue(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmResource_fn_10071060((struct YmResource *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_100a9e8a;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            edx = t6;
            if (xi_ld32(self + (124)) == 0u)
            {
                eax = xi_ld32(self + (124));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
    t12 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
                t13 = (*out_edx);
                t14 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    t15 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_edx)));
                t16 = xi_ld32(self + (116));
                *out_edx = t16;
                t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), 0x6e69616du, 0u, 0u);
                t18 = (*out_edx);
                eax = t17;
                edx = t18;
            }
            else
            {
                eax = xi_ld32(self + (124));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
                t8 = xi_ld32(self + (124));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
                t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
                t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (704))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t8));
                t11 = (*out_edx);
                xi_st32(self + (124), (uint32_t)(0u));
                eax = t10;
                edx = t11;
            }
        }
    }
    if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t19 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a9e8a: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
