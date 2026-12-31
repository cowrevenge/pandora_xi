/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"
#include "free_isctype_10315180_10315180.h"
#include "toupper_10313bb4.h"

uint32_t FFWCaBuildQueryExInfo2_do__isctype(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u) goto L_101055e5;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        ecx = (uint32_t)(int8_t)eax;
        eax = xi_ld8(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(free_isctype_10315180(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(int8_t)eax, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t)(int8_t)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (eax != 0u) goto L_101055e5;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x22u)
    {
        ebx = in_ebx & 0xffffff00u;
        esi = arg2;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | 0x22u;
        esi = arg2 + 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edi = arg3;
        goto L_101055ca;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edi = arg3;
L_10105575: ;
    if ((uint8_t)ebx == (uint8_t)eax) goto L_101055ca;
    if ((uint8_t)ebx != 0u) goto L_101055a9;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        ecx = (uint32_t)(int8_t)eax;
        eax = xi_ld8(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)eax, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t)(int8_t)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (eax != 0u) goto L_101055ca;
L_101055a9: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_101055e5;
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = toupper(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t7, 0u, ecx, edi, edx, esi, machine_eax, edx, (uint32_t)(int8_t)t7, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (t8 != (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0))) goto L_101055e5;
    eax = t8;
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edx = t9;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        edi = edi + 1u;
        goto L_10105575;
    }
    esi = esi + 1u;
    edi = edi + 1u;
L_101055ca: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0u) goto L_101055e5;
    if ((uint8_t)ebx == 0u) goto L_101055df;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_101055df;
    return esi + 1u;
L_101055df: ;
    return esi;
L_101055e5: ;
    return 0u;
    return eax;
}
