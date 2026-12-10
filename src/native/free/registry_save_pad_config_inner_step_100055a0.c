/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100055a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_inner_step_100055a0.h"

void registry_save_pad_config_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
unsigned af;
    unsigned cf;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    esi = 0x10455b10u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf)
    {
        XI_GLOBAL(uint32_t, 0x10455b18u) = (uint32_t)(arg3);
;
        XI_GLOBAL(uint32_t, 0x10455b10u) = (uint32_t)(arg1);
;
        XI_GLOBAL(uint32_t, 0x10455b14u) = (uint32_t)(arg2);
;
        XI_GLOBAL(uint32_t, 0x10455b1cu) = (uint32_t)(arg4);
;
        if ((uint8_t)arg5 == 0u)
        {
            XI_GLOBAL(uint32_t, 0x10455c40u) = (uint8_t)(1u);
;
        }
    }
    return;
}
