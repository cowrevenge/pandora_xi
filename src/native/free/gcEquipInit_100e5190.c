/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipInit_100e5190.h"
#include "RecvPacketControl_100fc370.h"

uint32_t gcEquipInit(unsigned char *self, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = RecvPacketControl(0x50u, 0x100e5a80u, eax);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_100e5228;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = RecvPacketControl(0xc9u, 0x100e5af0u, eax);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        goto L_100e5228;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = RecvPacketControl(0x4fu, 0x100e5ac0u, eax);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        goto L_100e5228;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = RecvPacketControl(0x116u, 0x100e5e50u, eax);
    t11 = in_ecx;
    t12 = machine_edx;
    if ((uint8_t)t10 != 1u)
    {
        eax = t10;
        goto L_100e5228;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = RecvPacketControl(0x117u, 0x100e5e80u, eax);
    t14 = in_ecx;
    t15 = machine_edx;
    if ((uint8_t)t13 != 1u)
    {
        eax = t13;
        goto L_100e5228;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t16 = RecvPacketControl(0x11bu, 0x100e5f00u, eax);
    t17 = in_ecx;
    t18 = machine_edx;
    if ((uint8_t)t16 != 1u)
    {
        eax = t16;
        goto L_100e5228;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t19 = RecvPacketControl(0x11cu, 0x100e5f30u, eax);
    if ((uint8_t)t19 == 1u) goto L_100e522b;
    eax = t19;
L_100e5228: ;
    return eax & 0xffffff00u;
L_100e522b: ;
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19a54u;
    eax = 0u;
    ecx = 0xe0u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0u;
    edx = 0x10u;
L_100e524b: ;
    xi_st32(XI_PTR(unsigned char *, eax * 8u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19a54u), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, eax * 8u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19a58u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19adcu), (uint32_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19ae0u), (uint16_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 1u;
        ecx = ecx + 0x24u;
        edx = edx - 1u;
        goto L_100e524b;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
