/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AfterimageTask_Destructor_10060010.h"
#include "CMoTask_Destructor_100747c0.h"

uint32_t AfterimageTask_Destructor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1032b914u));
    if ((XI_GLOBAL(uint32_t, 0x10456910u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456910u));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456910u) = (uint32_t)(0u);
;
        ecx = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456914u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456914u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456914u) = (uint32_t)(0u);
;
        ecx = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456918u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456918u));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456918u) = (uint32_t)(0u);
;
        ecx = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045691cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045691cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1045691cu) = (uint32_t)(0u);
;
        edx = t11;
    }
    t12 = (XI_GLOBAL(uint32_t, 0x1047bf1cu));
    XI_GLOBAL(uint32_t, 0x1045689cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456920u) = (uint32_t)(0u);
;
    if (t12 != (uint32_t)(uintptr_t)(self))
    {
        eax = t12;
    }
    else
    {
        eax = t12;
        XI_GLOBAL(uint32_t, 0x1047bf1cu) = (uint32_t)(0u);
;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (uint32_t)(uintptr_t)((CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t15;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t16 = (*out_edx);
        edx = t16;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
