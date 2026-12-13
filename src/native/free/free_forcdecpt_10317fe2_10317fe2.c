/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317fe2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_forcdecpt_10317fe2_10317fe2.h"
#include "free_isctype_10315180_10315180.h"
#include "tolower_103145e4.h"

void free_forcdecpt_10317fe2(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t9;
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(tolower((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(int8_t)t1, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, esi, in_eax, in_edx, (uint32_t)(int8_t)t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t3 = machine_edx;
    if (t2 == 0x65u)
    {
        eax = t2;
        ecx = (uint32_t)(int8_t)t1;
        edx = t3;
        esi = arg1;
        goto L_10318022;
    }
    ecx = (uint32_t)(int8_t)t1;
    edx = t3;
    esi = arg1;
L_10317ff6: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        esi = esi + 1u;
        eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 2u)) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        esi = esi + 1u;
        *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t5 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t4, in_ebp, in_ebx, ecx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, (uint32_t)(int8_t)t4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t6 = machine_edx;
        eax = t5;
        ecx = 4u;
        edx = t6;
    }
    if (eax != 0u) goto L_10317ff6;
L_10318022: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t8 = (XI_GLOBAL(uint32_t, 0x103d0240u));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t8));
    eax = (eax & 0xffffff00u) | t7;
    ecx = (ecx & 0xffffff00u) | t8;
    esi = esi + 1u;
L_1031802d: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)t9;
        ecx = ((ecx | t9) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 1u;
        goto L_1031802d;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)t9;
    *out_edx = edx;
    return;
}
