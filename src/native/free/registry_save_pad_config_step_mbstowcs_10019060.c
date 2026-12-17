/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_step_mbstowcs_10019060.h"
#include "fn_103136b7_103136b7.h"

uint32_t registry_save_pad_config_step_mbstowcs(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001909du: eax = in_eax; goto E_1001909d;
    case 0x100190cfu: eax = in_eax; goto E_100190cf;
    default: break;
    }
E_10019060:
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg2));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-200)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032900cu)))(t1, arg2, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)));   /* advapi32.dll!RegQueryValueExA */
    if (t2 != 0u)
    {
        eax = t2;
        goto L_100190cf;
    }
    eax = t2;
E_1001909d:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    fn_103136b7(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), 0x40u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0x40u, &pnx_callee_eax, &pnx_callee_edx);
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = arg1;
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294bcu)))((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), arg1);   /* ole32.dll!CLSIDFromString */
    return (t4 & 0xffffff00u) | 1u;
L_100190cf: ;
E_100190cf:
    return eax & 0xffffff00u;
    return eax;
}
