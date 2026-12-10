/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "NetCellFont_CeilDiv10Max10_wrapper_10101cb0.h"

uint32_t KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = NetCellFont_CeilDiv10Max10_wrapper(arg1);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    t4 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t5 = in_ecx;
    if (t4 == 0u)
    {
        esi = (uint8_t)t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        esi = (uint8_t)t1;
        esi = esi + (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) >> 7u & 0x3fu);
    }
    return esi;
    return eax;
}
