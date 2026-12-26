/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_do_RecvEquipList_wrapper_10160f80.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"

uint32_t CTkMenuResource_do_RecvEquipList_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)arg1 >= 96)
    {
        edx = in_edx;
        goto L_10160fa0;
    }
    if ((int32_t)arg2 >= 32)
    {
        edx = arg2;
        goto L_10160fa0;
    }
    t1 = arg1 * 0x20u + arg2;
    edx = arg2;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuResource_do_RecvEquipList(XI_CAST(unsigned char *, (*out_ecx)), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10160fa0: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
