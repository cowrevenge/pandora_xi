/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_OpenHexPath_101c2dc0.h"
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"
#include "fn_10312031_10312031.h"

uint32_t TextInputFiles_OpenHexPath(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[356];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 316;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
    if (xi_ld8(self + (208)) == 0u)
    {
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0x1037cbc8u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u);
        xi_st32(pnx_sp0 + (-288), xi_ld32(pnx_sp0 + (-260)));
    t3 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037cbc8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u), eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        t4 = in_edx;
        eax = t3;
        edx = t4;
    }
    else
    {
        xi_st32(pnx_sp0 + (-276), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1037cbd0u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u);
        xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-264)));
    t1 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037cbd0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u), eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        t2 = in_edx;
        eax = t1;
        edx = t2;
    }
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    (XiFileImpl_fileThreadStop(eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    t5 = in_edx;
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = t5;
    t6 = pnx_gcall(0x101c4080u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t7 = in_edx;
    (XiFileImpl_fileThreadResume(eax, (uint32_t)(uintptr_t)(self), t7), 0u);
    t8 = in_edx;
    if ((int32_t)t6 >= 0)
    {
        edx = t8;
        goto L_101c2e3d;
    }
    edi = t6;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    return edi;
L_101c2e3d: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2f4u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    pnx_gcall(0x101c4080u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x2f4u)));
    t9 = in_edx;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2f4u));
    TextInputFiles_CreateDirectories(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x2f4u), eax, in_ebx, (uint32_t)(uintptr_t)(self), edi, t9, in_esi, in_ebx, edi, t9, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    return 1u;
    return eax;
}
