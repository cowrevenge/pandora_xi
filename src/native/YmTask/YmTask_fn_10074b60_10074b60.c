/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10074b60_10074b60.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_Release_10074ab0.h"

void YmTask_fn_10074b60(struct YmTask *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10329cb8u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10074b82;
    }
    eax = in_eax;
    ecx = t1;
    edx = in_edx;
L_10074b74: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
    { pnx_callee_eax = eax; t3 = CMoTask_Release(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, edx); }
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t3;
        ecx = t2;
        edx = t4;
        goto L_10074b74;
    }
    eax = t3;
    edx = t4;
L_10074b82: ;
    esi = (uint32_t)(uintptr_t)(self) + 0xd04u;
    edi = 0x40u;
L_10074b8d: ;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CMoTask_Destructor(esi - 0x34u, (*out_eax), (pnx_sp0_src - 0xcu), out_edx);
    t6 = (*out_edx);
    if (edi != 1u)
    {
        eax = t5;
        edx = t6;
        esi = esi - 0x34u;
        edi = edi - 1u;
        goto L_10074b8d;
    }
    return;
}
