/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_free_100e4490.h"
#include "fn_10312eed_10312eed.h"

uint32_t game_do_free(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (184320)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (184320));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, machine_eax, 0u, 0u, (uint32_t)(uintptr_t)(self), edi, in_edx, 0u, 0u, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t1 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, arg1) + (184320), (uint32_t)(0u));
            xi_st16(XI_PTR(unsigned char *, arg1) + (184318), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, arg1) + (184316), (uint16_t)(0u));
            edx = t1;
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (184316), (uint32_t)(0u));
        edi = arg1 + 0x2d010u;
        eax = 0u;
        ecx = 0x180u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (265653));
        xi_st32(XI_PTR(unsigned char *, arg1) + (185872), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (265653), (uint8_t)(t2 & 0xfeu));
        edi = arg1 + 0x2d614u;
        ecx = 9u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (265653));
        xi_st32(XI_PTR(unsigned char *, arg1) + (185976), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (265653), (uint8_t)(t3 & 0xefu));
        eax = ((eax | t3) & 0xffffff00u) | (t3 & 0xefu);
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
