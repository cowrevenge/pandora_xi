/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326dc4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbschr_10326dc4_10326dc4.h"
#include "fn_10315210_10315210.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_mbschr_10326dc4(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, in_ebp, ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t4 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
    t1 = (uint32_t)(uintptr_t)(fn_10315210((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), arg2, in_esi, eax, ebx, esi, ebx, (pnx_esp - 0x10u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = free_unlock_1031d077(0x19u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = 0u;
    edx = t6;
    goto L_10326e57;
L_10326e32: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = free_unlock_1031d077(0x19u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = esi - 1u;
    edx = t5;
    goto L_10326e57;
L_10326e3f: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = free_unlock_1031d077(0x19u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = ~-(arg2 != (uint16_t)ebx) & esi;
    edx = t7;
    goto L_10326e57;
    return eax;
}
