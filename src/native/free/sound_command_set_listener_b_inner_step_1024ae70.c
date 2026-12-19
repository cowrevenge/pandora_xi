/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ae70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_b_inner_step_1024ae70.h"

void sound_command_set_listener_b_inner_step(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x106690ccu);
    t1 = (*out_edx);
    q2 = (int64_t)cow_muls(0x88888889u, arg4 * 0x32u);
    t3 = (uint32_t)((int32_t)(arg4 * 0x32u + cow_qhi(q2)) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    if (arg1 == 0u)
    {
        eax = t3 >> 0x1fu;
        ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
        edx = t4;
        esi = t4;
        goto L_1024af24;
    }
    eax = t3 >> 0x1fu;
    ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
    esi = t4;
L_1024aeb7: ;
    if ((int32_t)arg1 < 0) goto L_1024aec3;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) != arg1) goto L_1024aefe;
L_1024aec3: ;
    if (esi == 0u)
    {
        t8 = (arg3 & 0x7fu) << 0xcu;
        xi_st32(XI_PTR(unsigned char *, ecx) + (128), (uint32_t)(t8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (132), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (124), (uint32_t)(1u));
        eax = t8;
    }
    else
    {
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        xi_st32(XI_PTR(unsigned char *, ecx) + (124), (uint32_t)(esi));
        t6 = xi_divs((((arg3 & 0x7fu) - (uint32_t)((int32_t)t5 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint8_t)(((arg3 & 0x7fu) - (uint32_t)((int32_t)t5 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
        t7 = xi_mods((((arg3 & 0x7fu) - (uint32_t)((int32_t)t5 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint8_t)(((arg3 & 0x7fu) - (uint32_t)((int32_t)t5 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
        xi_st32(XI_PTR(unsigned char *, ecx) + (132), (uint32_t)(t6));
        eax = t6;
    }
L_1024aefe: ;
    if (ecx + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024aeb7;
    }
    ecx = ecx + 0xf4u;
    edx = (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x106690ccu);
    return;
L_1024af24: ;
    if (arg2 == 0u) goto L_1024af89;
L_1024af2c: ;
    if ((int32_t)arg2 < 0) goto L_1024af38;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (196)) != arg2) goto L_1024af73;
L_1024af38: ;
    if (esi == 0u)
    {
        t12 = (arg3 & 0x7fu) << 0xcu;
        xi_st32(XI_PTR(unsigned char *, ecx) + (128), (uint32_t)(t12));
        xi_st32(XI_PTR(unsigned char *, ecx) + (132), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (124), (uint32_t)(1u));
        eax = t12;
    }
    else
    {
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        xi_st32(XI_PTR(unsigned char *, ecx) + (124), (uint32_t)(esi));
        t10 = xi_divs((((arg3 & 0x7fu) - (uint32_t)((int32_t)t9 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint8_t)(((arg3 & 0x7fu) - (uint32_t)((int32_t)t9 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
        t11 = xi_mods((((arg3 & 0x7fu) - (uint32_t)((int32_t)t9 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint8_t)(((arg3 & 0x7fu) - (uint32_t)((int32_t)t9 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
        xi_st32(XI_PTR(unsigned char *, ecx) + (132), (uint32_t)(t10));
        eax = t10;
    }
L_1024af73: ;
    if (ecx + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024af2c;
    }
    ecx = ecx + 0xf4u;
    edx = (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u;
L_1024af89: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x106690ccu);
    return;
}
