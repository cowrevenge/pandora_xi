/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102031f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uint32_t YkPartyListBase_IsParty(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 == 0u)
    {
        edi = 0x12u;
    }
    else
    {
        edi = 6u;
    }
    if ((int32_t)edi <= 0)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_10203241;
    }
    eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
    edx = 0x10663af0u;
    esi = 0u;
L_10203214: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (98)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (98));
        goto L_10203239;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != arg1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        goto L_10203239;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    if ((uint8_t)arg3 != 0u) goto L_10203249;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkWndSearchMain_fn_10201eb0(edx - 0x18u);
    t2 = in_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10203249;
    }
    eax = t1;
    edx = t2;
L_10203239: ;
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        edx = edx + 0x7cu;
        esi = esi + 1u;
        goto L_10203214;
    }
L_10203241: ;
    return eax & 0xffffff00u;
L_10203249: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
