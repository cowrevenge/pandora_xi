/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureGetSurface_10281c10.h"
#include "sq_debug_printf_102858b0.h"

void sqgxTextureGetSurface(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10281c2bu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10281c2b;
    case 0x10281c2fu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10281c2f;
    case 0x10281c39u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10281c39;
    case 0x10281c3au: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10281c3a;
    default: break;
    }
E_10281c10:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099d638u + arg1 * 0x28u));
    *out_eax = t1;
    *out_edx = arg2;
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));

    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (60))))(t2, t1, 0u, arg2);
    t4 = in_ecx;
    t5 = in_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_10281c2b:
    if (eax != 0u)
    {
E_10281c2f:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t6 = (sq_debug_printf(0x103b48ecu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t7 = in_edx;
        eax = t6;
        edx = t7;
E_10281c39: ;
    }
E_10281c3a:
    *out_edx = edx;
    return;
}
