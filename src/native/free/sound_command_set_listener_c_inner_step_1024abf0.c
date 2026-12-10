/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024abf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_c_inner_step_1024abf0.h"

void sound_command_set_listener_c_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    q1 = (int64_t)cow_muls(0x88888889u, arg4 * 0x32u);
    t2 = (uint32_t)((int32_t)(arg4 * 0x32u + cow_qhi(q1)) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    if (arg1 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
        esi = t3;
        goto L_1024aca2;
    }
    eax = t2 >> 0x1fu;
    ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
    esi = t3;
L_1024ac2c: ;
    if ((int32_t)arg1 < 0) goto L_1024ac38;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) != arg1) goto L_1024ac87;
L_1024ac38: ;
    if (esi == 0u)
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (arg3 & 0x7fu) * 4u)) << 0xcu;
        t9 = xi_ld8(XI_PTR(unsigned char *, ecx) + (208));
        xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(t8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(1u));
        if ((t9 & 0xc8u) != 0u)
        {
            eax = (eax & 0xffffff00u) | t9;
        }
        else
        {
            edx = t8;
            xi_st32(XI_PTR(unsigned char *, ecx) + (204), (uint32_t)((uint32_t)((int32_t)edx >> 0xcu)));
            eax = (uint32_t)((int32_t)edx >> 0xcu);
        }
    }
    else
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (arg3 & 0x7fu) * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (112));
        xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(esi));
        t6 = xi_divs((t4 << 0xcu) - t5 + 0x800u, esi);
        t7 = xi_mods((t4 << 0xcu) - t5 + 0x800u, esi);
        xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(t6));
        eax = t6;
    }
L_1024ac87: ;
    if (ecx + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024ac2c;
    }
    return;
L_1024aca2: ;
    if (arg2 == 0u) goto L_1024ad14;
L_1024acaa: ;
    if ((int32_t)arg2 < 0) goto L_1024acb6;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (196)) != arg2) goto L_1024ad00;
L_1024acb6: ;
    if (esi == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (arg3 & 0x7fu) * 4u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(eax << 0xcu));
        t13 = xi_ld8(XI_PTR(unsigned char *, ecx) + (208));
        xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(1u));
        if ((t13 & 0xc8u) == 0u)
        {
            t14 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (112)) >> 0xcu);
            xi_st32(XI_PTR(unsigned char *, ecx) + (204), (uint32_t)(t14));
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (arg3 & 0x7fu) * 4u));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (112));
        xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(esi));
        t11 = xi_divs(((eax - (uint32_t)((int32_t)t10 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint8_t)((eax - (uint32_t)((int32_t)t10 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
        t12 = xi_mods(((eax - (uint32_t)((int32_t)t10 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint8_t)((eax - (uint32_t)((int32_t)t10 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
        xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(t11));
    }
L_1024ad00: ;
    if (ecx + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024acaa;
    }
L_1024ad14: ;
    return;
}
