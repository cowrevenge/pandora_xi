/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlHandover_DispFilter_10139750.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "CTkHandOver_IsItemSelected_10139eb0.h"

uint32_t YkWndItemCtrlHandover_DispFilter(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 513)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10139771;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)eax > 515) goto L_10139771;
    return 0x80404040u;
L_10139771: ;
    t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    t2 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t2), t1, 0u, 0u, t2, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_1013978f;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80404040u;
L_1013978f: ;
    t6 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CTkHandOver_IsItemSelected(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f0u))), t6);
    t8 = machine_edx;
    *out_edx = t8;
    return (-(t7 != 0u) & 0xffffbfa0u) - 0x7f7f7f80u;
    return eax;
}
