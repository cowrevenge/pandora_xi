/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlRegister_1026ec10.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t mdlRegister(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (168)) >> 8u) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (168));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (168));
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10273700u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t1 = in_ecx;
    t2 = machine_edx;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10273830u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1099aeccu)) + 1u;
    t5 = (XI_GLOBAL(uint32_t, 0x1099aec8u));
    t6 = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)(t4);
;
    if ((int32_t)(t6 + 1u) <= (int32_t)t5)
    {
        eax = t4;
        ecx = t5;
        edx = t3;
        esi = t6;
        goto L_1026ec68;
    }
    eax = t4;
    ecx = t5;
    edx = t3;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = sq_debug_printf(0x103b19d0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0xffffffffu;
L_1026ec68: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (Mdl_UpdateSlotFlags(esi, 6u, 1u), 0u);
    t8 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    xi_st32(XI_PTR(unsigned char *, esi * 0xacu + t8 + 4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103b19c0u))));
    xi_st32(XI_PTR(unsigned char *, esi * 0xacu + t8 + 8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103b19c4u))));
    xi_st32(XI_PTR(unsigned char *, esi * 0xacu + t8 + 0xcu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103b19c8u))));
    xi_st32(XI_PTR(unsigned char *, esi * 0xacu + t8 + 0x10u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103b19ccu))));
    xi_st32(XI_PTR(unsigned char *, esi * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u), (uint32_t)(arg1));
    return (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
    return eax;
}
