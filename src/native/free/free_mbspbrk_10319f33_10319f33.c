/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319f33.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbspbrk_10319f33_10319f33.h"
#include "fn_10322bf0_10322bf0.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_mbspbrk_10319f33(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x109f945cu)) != 0u) goto L_10319f4f;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(fn_10322bf0((uint32_t)(uintptr_t)(self), arg1, arg2, edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
L_10319f4f: ;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t3 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, machine_eax, in_ebp, (uint32_t)(uintptr_t)(self), in_edi, in_edx, esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t4 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = t3;
        ecx = 0x19u;
        edx = t4;
        esi = arg1;
    }
    else
    {
        edx = t4;
        ecx = 0x19u;
        esi = arg1;
L_10319f65: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
        {
            eax = arg2;
            goto L_10319f9a;
        }
        eax = arg2;
L_10319f6b: ;
        if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + xi_ld8(XI_PTR(unsigned char *, eax) + (0)))) & 4u) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            goto L_10319f91;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)ecx != xi_ld8(XI_PTR(unsigned char *, esi) + (0))) goto L_10319f85;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            goto L_10319f9a;
        }
L_10319f85: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u)
        {
            ecx = eax + 1u;
            goto L_10319f9a;
        }
        ecx = eax + 1u;
        eax = ecx;
L_10319f95: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
        {
            eax = eax + 1u;
            goto L_10319f6b;
        }
        eax = eax + 1u;
L_10319f9a: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_10319fb4;
        if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + xi_ld8(XI_PTR(unsigned char *, esi) + (0)))) & 4u) == 0u)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_10319faf;
        }
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u)
        {
            esi = esi + 1u;
            goto L_10319fb4;
        }
        esi = esi + 1u;
L_10319faf: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
        {
            esi = esi + 1u;
            goto L_10319f65;
        }
        esi = esi + 1u;
L_10319fb4: ;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = free_unlock_1031d077(0x19u, machine_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t6 = machine_edx;
    *out_edx = t6;
    return -(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u) & esi;
L_10319f91: ;
    if ((uint8_t)ecx == xi_ld8(XI_PTR(unsigned char *, esi) + (0))) goto L_10319f9a;
    goto L_10319f95;
    return eax;
}
