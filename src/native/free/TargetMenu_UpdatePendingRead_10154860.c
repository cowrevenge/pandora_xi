/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_UpdatePendingRead_10154860.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"

void TargetMenu_UpdatePendingRead(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    if (xi_ld32(self + (120)) == 1u) goto L_10154879;
    eax = xi_ld32(self + (120)) - 1u;
    if (eax != 1u) goto L_101548bd;
    eax = xi_ld32(self + (136));
    edx = in_edx;
    zf = xi_ld32(self + (136)) == 0u;
L_101548a8: ;
    if (zf)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)((TargetMenu_IndexOf_wrapper_shared_step((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        xi_st32(self + (120), (uint32_t)(0u));
    }
L_101548b4: ;
    xi_st32(self + (136), (uint32_t)(0u));
    return;
L_10154879: ;
    if (xi_ld32(self + (136)) != 0u) goto L_101548b4;
    t1 = xi_ld32(self + (132));
    t2 = xi_ld32(self + (124));
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = Scene_GetTableValue(0x3fu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (TextInputFiles_FileMngFindFileNumKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (pnx_esp - 0x10u), t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    zf = (uint8_t)t5 == 0u;
    goto L_101548a8;
L_101548bd: ;
    xi_st32(self + (136), (uint32_t)(0u));
    return;
}
