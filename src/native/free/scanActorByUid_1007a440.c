/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scanActorByUid_1007a440.h"
#include "XiAtelBuff_CheckId_1008b380.h"

uint32_t scanActorByUid(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < 0) goto L_1007a4b1;
    if ((int32_t)arg1 >= 2304) goto L_1007a4b1;
    if ((int32_t)arg2 < 0) goto L_1007a4b1;
    if ((int32_t)arg2 > 2304) goto L_1007a4b1;
    if ((int32_t)arg2 < (int32_t)arg1) goto L_1007a4b1;
    if (arg3 == 0u) goto L_1007a4b1;
    if ((int32_t)arg1 >= (int32_t)arg2)
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_1007a4a7;
    }
    eax = in_eax;
    edx = in_edx;
    edi = arg1;
L_1007a47d: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u)) == 0u) goto L_1007a494;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (XiAtelBuff_CheckId(esi, arg3, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        goto L_1007a4a3;
    }
    eax = t1;
    edx = t2;
L_1007a494: ;
    if ((int32_t)(edi + 1u) < (int32_t)arg2)
    {
        edi = edi + 1u;
        goto L_1007a47d;
    }
    *out_edx = edx;
    return 0u;
L_1007a4a3: ;
    loc_4 = esi;
L_1007a4a7: ;
    *out_edx = edx;
    return loc_4;
L_1007a4b1: ;
    return 0u;
    return eax;
}
