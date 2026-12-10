/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvShopList_100f8b00.h"
#include "enQueAddSizeGet_100dddb0.h"

void RecvShopList(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    int64_t q4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100f8b30u: edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f8b30;
    case 0x100f8b31u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f8b31;
    case 0x100f8bb9u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f8bb9;
    case 0x100f8bcdu: eax = in_eax; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f8bcd;
    default: break;
    }
E_100f8b00:
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) >> 9u;
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (enQueAddSizeGet(0x14u, t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    q4 = (uint64_t)cow_mulu(0xaaaaaaabu, t2);
    if ((int32_t)((cow_qhi(q4) >> 3u) + 1u) <= 0)
    {
        edx = (cow_qhi(q4) >> 3u) + 1u;
        goto L_100f8bcd;
    }
    edx = (cow_qhi(q4) >> 3u) + 1u;
E_100f8b30:
    eax = arg3 + 8u;
L_100f8b31: ;
E_100f8b31:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, eax) + (6)) * 0x38u + 0x464cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, eax) + (6)) * 0x38u + 0x4658u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (4))));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, eax) + (6)) * 0x38u + 0x4652u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (8))));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, eax) + (6)) * 0x38u + 0x4654u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (10))));
    if (edx != 1u)
    {
        eax = eax + 0xcu;
        edx = edx - 1u;
        goto L_100f8b31;
    }
E_100f8bb9:
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t5) + (22476), (uint32_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return;
L_100f8bcd: ;
E_100f8bcd:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (22476), (uint32_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
