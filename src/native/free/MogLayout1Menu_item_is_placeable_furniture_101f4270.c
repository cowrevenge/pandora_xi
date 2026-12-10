/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_item_is_placeable_furniture_101f4270.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

uint32_t MogLayout1Menu_item_is_placeable_furniture(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) == 0xau)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) - 0xau;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
        edx = in_edx;
        goto L_101f42a4;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) - 0xau;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_101f4295;
    }
    eax = eax - 2u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        edx = in_edx;
        goto L_101f42a4;
    }
    return 0u;
L_101f4295: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (myroom_has_no_located_furniture(eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101f42a4;
    }
    edx = t3;
    *out_edx = edx;
    return 0u;
L_101f42a4: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 0x40u) == 0u) goto L_101f42cf;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (YkMyroom_fn_100f1080(&pnx_callee_eax), 0u);
    *out_edx = t4;
    return (-((xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 3u) != t4) & 0x7faf6fb0u) - 0x7faf6fb0u;
L_101f42cf: ;
    *out_edx = edx;
    return 0x80808080u;
    return eax;
}
