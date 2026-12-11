/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexRef_ResolveByName_10075520.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexRef_ResolveByName(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(CYyTexMng_FindByNameInResource(0u, (XI_GLOBAL(uint32_t, 0x1047b970u)), (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, ebp, ebx, (XI_GLOBAL(uint32_t, 0x1047b970u)), edi, edx, 0u, ebp, ebx, edi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ebp = t1;
        goto L_10075587;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (TexMgr_GetField8((XI_GLOBAL(uint32_t, 0x1047b970u)), &pnx_callee_eax), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        eax = t3;
        goto L_10075587;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    edi = t3;
    ebx = in_ebx;
L_10075555: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (44)) >> 8u & 1u) goto L_10075564;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (52)) != 1u) goto L_1007557d;
L_10075564: ;
    ecx = 8u;
L_10075569: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu)) != xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self))))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu));
        goto L_10075578;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_10075569;
    }
    ecx = ecx + 1u;
L_10075578: ;
    if (ecx == 0x10u) goto L_10075590;
L_1007557d: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (56)) != 0u)
    {
        edi = edx + 0x38u;
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (56));
        goto L_10075555;
    }
    eax = 1u;
L_10075587: ;
    xi_st32(self + (0), (uint32_t)(ebp));
    return;
L_10075590: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(self + (0), (uint32_t)(t4));
    return;
}
