/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_get_bone_matrix_1002a830.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"

uint32_t KzObject_KzObject_get_bone_matrix(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-68)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), &pnx_callee_eax), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_edx = t1;
    t2 = (Skel_GetRecordAt(arg1, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1002a862;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100279a0u)();
    return t4 & 0xffffff00u;
L_1002a862: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1002a890u)(eax, arg2);
    t6 = machine_edx;
    t7 = ((uint32_t (*)(void))(uintptr_t)0x100279a0u)();
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
