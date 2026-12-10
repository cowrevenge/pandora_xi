/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkMenuResource_do_RecvEquipList_shared_step_100e4be0.h"
#include "RecvEquipList_100e4c00.h"

uint32_t CTkMenuResource_do_RecvEquipList(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 >= 3072) goto L_10161004;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_10161004;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkMenuResource_do_RecvEquipList_shared_step(eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int32_t)(uint16_t)t1 <= 0) goto L_10161004;
    ecx = t2;
    edx = t3;
    esi = 0u;
    edi = (uint16_t)t1;
L_10160fe1: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = RecvEquipList(t4, esi);
    t6 = in_ecx;
    t7 = machine_edx;
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_10160fff;
    }
    eax = t5;
    edx = t7;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 1u == arg1) goto L_10161006;
    ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 1u;
L_10160fff: ;
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        esi = esi + 1u;
        goto L_10160fe1;
    }
L_10161004: ;
    eax = 0u;
L_10161006: ;
    return eax;
    return eax;
}
