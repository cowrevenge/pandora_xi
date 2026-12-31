/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101207b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "damage_number_page_read_101207b0.h"
#include "damage_number_layout_read_10120880.h"

uint32_t damage_number_page_read(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (48)) != 0u)
    {
        eax = xi_ld32(self + (48));
        goto L_101207cc;
    }
    eax = xi_ld32(self + (48));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (damage_number_layout_read((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, in_edx, 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));
    if (xi_ld32(self + (48)) != 0u)
    {
        eax = xi_ld32(self + (48));
        goto L_101207cc;
    }
    eax = xi_ld32(self + (48));
    return eax & 0xffffff00u;
L_101207cc: ;
    if ((int32_t)arg1 >= 0) goto L_10120816;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u) goto L_101207f8;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(ecx));
    return (t2 & 0xffffff00u) | 1u;
L_101207f8: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), 0u, (uint32_t)(uintptr_t)(t3));
    return (t5 & 0xffffff00u) | 1u;
L_10120816: ;
    eax = 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu);
L_1012081e: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) <= arg1) goto L_1012082a;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        ecx = ecx - 4u;
        goto L_1012081e;
    }
    eax = eax - 1u;
L_1012082a: ;
    if (eax != 0u)
    {
        ecx = eax;
        if (ecx == 1u)
        {
            if (arg2 != 0u)
            {
                if (arg3 != 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
                }
            }
        }
        else
        {
            eax = 0u;
        }
    }
    if (xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x30u)) == 0u)
    {
        eax = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x30u));
    }
    else
    {
        eax = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x30u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
            eax = ecx;
        }
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(eax));
        eax = t7;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
