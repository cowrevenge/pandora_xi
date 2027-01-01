/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_getString_101a1500.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"

void FsHistory_getString(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x618u)) * 4u + 0x5ecu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x618u));
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x618u)) * 4u + 0x5ecu));
        goto L_101a151a;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = 0u; return; }
L_101a151a: ;
    if ((int32_t)param_3 < (int32_t)ecx) goto L_101a1557;
    t1 = ecx;
    esi = eax * 0x97u + param_1 + 4u;
    edi = param_2;
    ecx = t1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x618u)) * 4u + 0x5ecu)) - 1u; return; }
L_101a1557: ;
    t2 = eax * 0x97u + param_1 + 4u;
    *out_eax = eax;
    t3 = FsHistory_do_GetCharLength(XI_CAST(unsigned char *, eax * 0x4bu), t2, param_2, param_3 - 1u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax);
    eax = t3;
    xi_st8(XI_PTR(unsigned char *, param_2 + eax), (uint8_t)(0u));
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax; return; }
}
