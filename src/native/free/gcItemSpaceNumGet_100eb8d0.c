/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t gcItemSpaceNumGet(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb8ea;
    }
    return 0xffffffffu;
L_100eb8ea: ;
    *out_eax = arg1 * 0x37bu;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = gcItemMaxSpaceGet(arg1, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 <= 1u)
    {
        loc_4 = 0u;
        goto L_100eb92f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ebx = (in_ebx & 0xffffff00u) | 1u;
    edi = arg1 * 0xdecu + edi + 0x9894u;
    loc_4 = 0u;
L_100eb913: ;
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        loc_4 = loc_4 + 1u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = gcItemMaxSpaceGet(arg1, (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)((uint8_t)ebx + 1u) < (uint8_t)t4)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        edi = edi + 0x2cu;
        goto L_100eb913;
    }
L_100eb92f: ;
    return loc_4;
    return eax;
}
