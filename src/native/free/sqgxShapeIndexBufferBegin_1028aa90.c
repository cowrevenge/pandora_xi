/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028aa90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeIndexBufferBegin_1028aa90.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t sqgxShapeIndexBufferBegin(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2452)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        xi_st32(XI_PTR(unsigned char *, eax) + (2452), (uint32_t)(0xc00u));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (720)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (2452)) * 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t3), 0x208u, 0x65u, 0u, (uint32_t)(uintptr_t)(eax + 0x990u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (720));
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (2452)) * 2u;
            pnx_esp = pnx_sp0_src - 0x4u;
            t2 = fn_10312fd6(t1, (pnx_esp - 0x8u), &pnx_callee_ecx);
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2460), (uint32_t)(t2));
        }
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (720)) != 0u) goto L_1028ab5e;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (2448));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t4), 0u);
    t5 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x99cu;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2452)) * 2u;
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2448));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2448))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t7), 0u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), 0x2000u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456), (uint32_t)(0u));
    return (uint32_t)(eax);
L_1028ab5e: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (2456), (uint32_t)(0u));
    return (uint32_t)(eax);
}
