/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ParseZoneMeshData_step_FindInScope_a_1003ad40.h"
#include "CMoResource_FindInScope_10072430.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t ParseZoneMeshData_step_FindInScope_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), arg2, 0x20u, 0u), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax == 0u) goto L_1003adb0;
    esi = eax;
L_1003ad6e: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 0x31u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0x31u), (uint32_t)(uintptr_t)(arg1), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        edx = t4;
        goto L_1003ad9d;
    }
    edx = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((TexMgr_GetField8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) == 0u)
    {
        edx = t6;
        goto L_1003ad9d;
    }
    eax = t5;
    ecx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    edx = t6;
L_1003ad8e: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == esi) goto L_1003adb8;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) != 0u)
    {
        eax = ecx + 0x38u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
        goto L_1003ad8e;
    }
L_1003ad9d: ;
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
        goto L_1003ad6e;
    }
L_1003adb0: ;
    return 0u;
L_1003adb8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
