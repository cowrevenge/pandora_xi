/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigMenuSubA_OnDrawPrimitive_1019c100.h"
#include "FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate_1019c060.h"

void FsLanguageConfigMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_1019c10d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        loc_10 = esi;
    }
    else
    {
        eax = esi + 1u;
        loc_10 = esi + 1u;
    }
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((FsLanguageConfigMenuSubA_OnDrawPrimitive_step_GetButtonLocate((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_10, edi, esi, &pnx_callee_edi), 0u));
    t2 = machine_edx;
    if ((int32_t)(esi + 2u) < 15)
    {
        eax = t1;
        edx = t2;
        esi = esi + 2u;
        edi = edi + 1u;
        goto L_1019c10d;
    }
    eax = t1;
    edx = t2;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
