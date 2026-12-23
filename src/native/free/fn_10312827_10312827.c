/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312827.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312827_10312827.h"
#include "free_isctype_10315180_10315180.h"

uint32_t fn_10312827(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = arg1;
L_1031282f: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, edi) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_edx = edx;
        t1 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), t1, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        eax = t2;
        ecx = 8u;
        edx = t3;
    }
    if (eax == 0u) goto L_1031285d;
    edi = edi + 1u;
    goto L_1031282f;
L_1031285d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0x2du)
    {
        ebp = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edi = edi + 1u;
        goto L_1031286d;
    }
    ebp = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    esi = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    if (esi != 0x2bu) goto L_10312871;
L_1031286d: ;
    esi = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
L_10312871: ;
    ebx = 0u;
L_10312873: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
    }
    else
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), esi, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        eax = t4;
        ecx = 4u;
        edx = t5;
    }
    if (eax == 0u) goto L_103128a4;
    ebx = ebx * 0xau + esi - 0x30u;
    esi = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    goto L_10312873;
L_103128a4: ;
    if (ebp != 0x2du)
    {
        eax = ebx;
    }
    else
    {
        eax = ebx;
        eax = -eax;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
