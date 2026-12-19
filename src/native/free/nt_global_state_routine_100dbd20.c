/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbd20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_global_state_routine_100dbd20.h"

uint32_t nt_global_state_routine(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dbd29u: eax = (*out_eax); ecx = (*out_ecx); goto E_100dbd29;
    case 0x100dbd2cu: eax = (*out_eax); ecx = (*out_ecx); goto E_100dbd2c;
    case 0x100dbd3cu: eax = (*out_eax); ecx = (*out_ecx); goto E_100dbd3c;
    case 0x100dbd3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100dbd3f;
    case 0x100dbd85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100dbd85;
    case 0x100dbd88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100dbd88;
    default: break;
    }
E_100dbd20:
    if ((XI_GLOBAL(uint32_t, 0x10492db4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
        goto L_100dbd2c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
E_100dbd29:
    return eax & 0xffffff00u;
L_100dbd2c: ;
E_100dbd2c:
    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (12000)) < 2999) goto L_100dbd3f;
E_100dbd3c:
    return eax & 0xffffff00u;
L_100dbd3f: ;
E_100dbd3f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329100u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));   /* kernel32.dll!CreateThread */
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u)) + xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12000)) * 4u), (uint32_t)(t1));
    t2 = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12000));
    if (xi_ld32(XI_PTR(unsigned char *, t2 * 4u + (XI_GLOBAL(uint32_t, 0x10492db4u)))) != 0u)
    {
        eax = t2;
        ecx = (XI_GLOBAL(uint32_t, 0x10492db4u));
        edx = (uint8_t)t2;
        goto L_100dbd88;
    }
    eax = t2;
    edx = (uint8_t)t2;
E_100dbd85:
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100dbd88: ;
E_100dbd88:
    xi_st8(XI_PTR(unsigned char *, ecx) + (12000), (uint8_t)((uint8_t)((uint8_t)eax + 1u)));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
