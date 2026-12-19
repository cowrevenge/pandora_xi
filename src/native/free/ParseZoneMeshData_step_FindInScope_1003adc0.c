/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003adc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ParseZoneMeshData_step_FindInScope_1003adc0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t ParseZoneMeshData_step_FindInScope(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x5du));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), arg2, 0x5du, 0u), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax == 0u) goto L_1003ae33;
    esi = eax;
    ecx = arg1;
L_1003adf1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 0x48u));
    *out_ecx = ecx;
    *out_edx = esi + 0x48u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0x48u), (uint32_t)(uintptr_t)(arg1 + 8u), 8u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        goto L_1003ae20;
    }
    edx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((TexMgr_GetField8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        goto L_1003ae20;
    }
    eax = t5;
    ecx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
L_1003ae11: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == esi) goto L_1003ae3b;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) != 0u)
    {
        eax = ecx + 0x38u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
        goto L_1003ae11;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
L_1003ae20: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    if (eax != 0u)
    {
        esi = eax;
        goto L_1003adf1;
    }
L_1003ae33: ;
    return 0u;
L_1003ae3b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
