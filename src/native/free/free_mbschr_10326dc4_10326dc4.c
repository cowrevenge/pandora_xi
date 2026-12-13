/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326dc4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbschr_10326dc4_10326dc4.h"
#include "fn_10315210_10315210.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_mbschr_10326dc4(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t ebx;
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
    if ((XI_GLOBAL(uint32_t, 0x109f945cu)) != 0u)
    {
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, machine_eax, in_ebp, (uint32_t)(uintptr_t)(self), in_edi, in_edx, esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t4 = machine_edx;
        eax = t3;
        ecx = 0x19u;
        edx = t4;
        ebx = in_ebx;
        esi = arg1;
L_10326dec: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_10326e3f;
        }
        ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)ebx)) & 4u) == 0u) goto L_10326e1b;
        eax = (uint8_t)ebx;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            goto L_10326e26;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        if (arg2 == ((uint16_t)ebx << 8u | (uint8_t)eax))
        {
            ecx = (uint16_t)ebx << 8u | (uint8_t)eax;
            eax = (uint8_t)eax;
            goto L_10326e32;
        }
        ecx = (uint16_t)ebx << 8u | (uint8_t)eax;
        eax = (uint8_t)eax;
L_10326e23: ;
        esi = esi + 1u;
        goto L_10326dec;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(fn_10315210((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), arg2, in_esi, eax, ebx, (uint32_t)(uintptr_t)(self), edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
L_10326e57: ;
    *out_edx = edx;
    return eax;
L_10326e1b: ;
    if (arg2 == (uint16_t)ebx)
    {
        eax = (uint16_t)ebx;
        goto L_10326e3f;
    }
    eax = (uint16_t)ebx;
    goto L_10326e23;
L_10326e26: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    free_unlock_1031d077(0x19u, machine_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t6 = machine_edx;
    eax = 0u;
    edx = t6;
    goto L_10326e57;
L_10326e32: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    free_unlock_1031d077(0x19u, machine_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t5 = machine_edx;
    eax = esi - 1u;
    edx = t5;
    goto L_10326e57;
L_10326e3f: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    free_unlock_1031d077(0x19u, machine_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t7 = machine_edx;
    eax = ~-(arg2 != (uint16_t)ebx) & esi;
    edx = t7;
    goto L_10326e57;
    return eax;
}
