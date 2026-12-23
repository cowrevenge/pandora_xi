/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_get_bone_matrix_1002a830.h"
#include "KzObject_fn_1002a890_1002a890.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"

uint32_t KzObject_KzObject_get_bone_matrix(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x50u);
    (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_edx = t1;
    t2 = (Skel_GetRecordAt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1002a862;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x44u;
    t4 = (MathVector_Nop(), 0u);
    return t4 & 0xffffff00u;
L_1002a862: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;
    t5 = (KzObject_fn_1002a890(eax, arg2, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (MathVector_Nop(), 0u);
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
