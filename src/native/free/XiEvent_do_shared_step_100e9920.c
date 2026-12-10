/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_do_shared_step_100e9920.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t XiEvent_do_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100e99a4;
    }
    if (arg2 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100e99a4;
    }
    t1 = xi_divu(arg1, 0x14u);
    t2 = xi_modu(arg1, 0x14u);
    t3 = xi_divu(arg2, 0x14u);
    t4 = xi_modu(arg2, 0x14u);
    if (t1 != t3)
    {
        eax = t3;
        edx = t4;
        goto L_100e99a4;
    }
    eax = t3;
    ecx = t1;
    edx = t4;
    esi = t2;
    edi = t4;
    if ((int32_t)ecx >= 7) goto L_100e99a4;
    if ((int32_t)eax >= 7) goto L_100e99a4;
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t6 = xi_ld8(XI_PTR(unsigned char *, ecx * 0x64u + esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx * 0x64u + esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9548u));
    xi_st8(XI_PTR(unsigned char *, ecx * 0x64u + esi + t5 + 0x9534u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax * 0x64u + edi + t5 + 0x9534u))));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax * 0x64u + edi * 4u + t5 + 0x9548u));
    xi_st32(XI_PTR(unsigned char *, ecx * 0x64u + esi * 4u + t5 + 0x9548u), (uint32_t)(t8));
    xi_st8(XI_PTR(unsigned char *, eax * 0x64u + edi + t5 + 0x9534u), (uint8_t)((uint8_t)t6));
    xi_st32(XI_PTR(unsigned char *, eax * 0x64u + edi * 4u + t5 + 0x9548u), (uint32_t)(t7));
    *out_eax = eax * 0x64u + t5 + 0x9534u;
    *out_edx = (t5 & 0xffffff00u) | t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t9 = RecvGroupAttr_shared_step(0u, eax, 0u, 0u, edi, esi);
    t10 = machine_edx;
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_100e99a4: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
