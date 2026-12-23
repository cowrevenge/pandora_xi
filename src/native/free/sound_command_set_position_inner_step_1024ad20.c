/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ad20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_position_inner_step_1024ad20.h"

void sound_command_set_position_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024ad64u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ad64;
    case 0x1024ad69u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ad69;
    case 0x1024ad6du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ad6d;
    case 0x1024ad75u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ad75;
    case 0x1024ad79u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ad79;
    case 0x1024ad96u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ad96;
    case 0x1024adb2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adb2;
    case 0x1024adbdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adbd;
    case 0x1024adc0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adc0;
    case 0x1024add6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024add6;
    case 0x1024ade6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ade6;
    case 0x1024adeeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adee;
    case 0x1024adf3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adf3;
    case 0x1024adf7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adf7;
    case 0x1024adffu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024adff;
    case 0x1024ae03u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ae03;
    case 0x1024ae21u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ae21;
    case 0x1024ae3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ae3c;
    case 0x1024ae48u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ae48;
    case 0x1024ae4bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ae4b;
    case 0x1024ae5fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ae5f;
    default: break;
    }
E_1024ad20:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 1u, 0x106690ccu);   /* kernel32.dll!EnterCriticalSection */
    t1 = (*out_edx);
    q2 = (int64_t)cow_muls(0x88888889u, arg3 * 0x32u);
    t3 = (uint32_t)((int32_t)(arg3 * 0x32u + cow_qhi(q2)) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    if (arg1 == 0u)
    {
        eax = t3 >> 0x1fu;
        ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
        edx = t4;
        esi = t4;
        goto L_1024ade6;
    }
    eax = t3 >> 0x1fu;
    ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
    esi = t4;
E_1024ad64:
L_1024ad69: ;
E_1024ad69:
    if ((int32_t)arg1 < 0) goto L_1024ad75;
E_1024ad6d:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) != arg1) goto L_1024adc0;
L_1024ad75: ;
E_1024ad75:
    if (esi == 0u)
    {
E_1024ad96:
        t9 = (XI_GLOBAL(uint32_t, 0x103889f0u)) << 0xcu;
        t10 = xi_ld8(XI_PTR(unsigned char *, ecx) + (208));
        xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(1u));
        if ((t10 & 0xc8u) != 0u)
        {
            eax = (eax & 0xffffff00u) | t10;
        }
        else
        {
            edx = t9;
E_1024adb2:
            xi_st32(XI_PTR(unsigned char *, ecx) + (204), (uint32_t)((uint32_t)((int32_t)edx >> 0xcu)));
            eax = (uint32_t)((int32_t)edx >> 0xcu);
        }
    }
    else
    {
E_1024ad79:
        t5 = (XI_GLOBAL(uint32_t, 0x103889f4u));
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (112));
        xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(esi));
        t7 = xi_divs((t5 << 0xcu) - t6 + 0x800u, esi);
        t8 = xi_mods((t5 << 0xcu) - t6 + 0x800u, esi);
        xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(t7));
        eax = t7;
    }
E_1024adbd:
    xi_st32(XI_PTR(unsigned char *, ecx) + (120), (uint32_t)(1u));
L_1024adc0: ;
E_1024adc0:
    if (ecx + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024ad69;
    }
    ecx = ecx + 0xf4u;
    edx = (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u;
E_1024add6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 1u, 0x106690ccu);   /* kernel32.dll!LeaveCriticalSection */
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024ade6: ;
E_1024ade6:
    if (arg2 != 0u)
    {
E_1024adee:
L_1024adf3: ;
E_1024adf3:
        if ((int32_t)arg2 < 0) goto L_1024adff;
E_1024adf7:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (196)) != arg2) goto L_1024ae4b;
L_1024adff: ;
E_1024adff:
        if (esi == 0u)
        {
E_1024ae21:
            t15 = (XI_GLOBAL(uint32_t, 0x103889f0u));
            xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(t15 << 0xcu));
            t16 = xi_ld8(XI_PTR(unsigned char *, ecx) + (208));
            xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(1u));
            if ((t16 & 0xc8u) == 0u)
            {
E_1024ae3c:
                t17 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (112)) >> 0xcu);
                xi_st32(XI_PTR(unsigned char *, ecx) + (204), (uint32_t)(t17));
                edx = t17;
            }
        }
        else
        {
E_1024ae03:
            t11 = (XI_GLOBAL(uint32_t, 0x103889f4u));
            t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (112));
            xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(esi));
            t13 = xi_divs(((t11 - (uint32_t)((int32_t)t12 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint32_t)(uint8_t)((t11 - (uint32_t)((int32_t)t12 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
            t14 = xi_mods(((t11 - (uint32_t)((int32_t)t12 >> 0xcu)) << 0xcu & 0xffff00ffu) | (uint32_t)(uint8_t)((t11 - (uint32_t)((int32_t)t12 >> 0xcu)) << 0xcu >> 8u | 8u) << 8u, esi);
            xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(t13));
            edx = t14;
        }
E_1024ae48:
        xi_st32(XI_PTR(unsigned char *, ecx) + (120), (uint32_t)(1u));
L_1024ae4b: ;
E_1024ae4b:
        if (ecx + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
        {
            ecx = ecx + 0xf4u;
            goto L_1024adf3;
        }
        eax = (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u;
        ecx = ecx + 0xf4u;
    }
E_1024ae5f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 1u, 0x106690ccu);   /* kernel32.dll!LeaveCriticalSection */
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
