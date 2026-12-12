/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiTerminate_10114e30.h"
#include "FDtXiTerminate_free_data_set_1010f910.h"

void FDtXiTerminate(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x10114070u)();
        t2 = in_ecx;
        t3 = machine_edx;
        *out_ecx = t2;
        *out_edx = t3;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(esi);
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e1b68u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b68u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b68u));
        if (1u)
        {
            XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(eax);
        t7 = machine_edx;
        XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
        eax = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e170cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e170cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))))(ecx, 1u);
        t10 = in_ecx;
        t11 = machine_edx;
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    XI_GLOBAL(uint32_t, 0x104e170cu) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = (FDtXiTerminate_free_data_set(0u, machine_eax, 0u, 0u, in_ecx, 0u, edx, esi, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    *out_edx = t14;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10108150u)(t12, t13, t14); return;
    return;
}
