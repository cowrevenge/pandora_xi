/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fab20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_CloseImage_101fab20.h"
#include "YkWindows_CanShowMapTitle_101faab0.h"

void YkWndMapMain_CloseImage(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkWindows_CanShowMapTitle((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = 0u;
L_101fab2f: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101fab40u)(esi);
        t4 = machine_edx;
        if ((int32_t)(esi + 1u) < 10)
        {
            eax = t3;
            edx = t4;
            esi = esi + 1u;
            goto L_101fab2f;
        }
    }
    return;
}
