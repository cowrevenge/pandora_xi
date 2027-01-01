/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_setString_101a1580.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"

uint32_t FsHistory_setString(unsigned char *self, uint32_t str, uint32_t param3, uint32_t eax, uint32_t ebp, uint32_t edx, uint32_t esi, uint32_t orig_ebp, uint32_t orig_ebx, uint32_t orig_edi, uint32_t orig_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned af;
    unsigned cf;
    uint32_t v_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t v_edx;
    uint32_t v_esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    unsigned zf;

    if (str == 0u) goto L_101a164a;
    edi = str;
    v_eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)v_eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    if ((int32_t)param3 > 150)
    {
        v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u));
        goto L_101a15ff;
    }
    v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u));
    ecx = t1;
    v_edx = t1;
    t2 = ecx;
    v_esi = str;
    edi = v_eax * 0x97u + (uint32_t)(uintptr_t)(self) + 4u;
    ecx = t2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, v_edx + (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u)) * 0x97u + 4u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u)) * 4u + 0x5ecu), (uint32_t)(v_edx + 1u));
    *out_esi = esi;
    *out_edi = orig_edi;
    *out_ebp = ebp;
    return 1u;
L_101a15ff: ;
    t3 = v_eax * 0x97u + (uint32_t)(uintptr_t)(self) + 4u;
    FsHistory_do_GetCharLength(XI_CAST(unsigned char *, v_eax * 0x4bu), str, t3, 0x96u, 0u, (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u)) * 0x97u + 0x9au), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u)) * 4u + 0x5ecu), (uint32_t)(0x97u));
L_101a164a: ;
    *out_esi = esi;
    *out_edi = orig_edi;
    *out_ebp = ebp;
    return 1u;
}
