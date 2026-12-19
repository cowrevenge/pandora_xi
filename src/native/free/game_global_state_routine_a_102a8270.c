/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_global_state_routine_a_102a8270.h"

void game_global_state_routine_a(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t20;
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
    case 0x102a828du: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); in_ebx = machine_ebx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a828d;
    case 0x102a8299u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8299;
    case 0x102a82a4u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a82a4;
    case 0x102a82c8u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a82c8;
    case 0x102a82ccu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); in_ebx = machine_ebx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a82cc;
    case 0x102a82d2u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a82d2;
    case 0x102a82e9u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a82e9;
    case 0x102a8326u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8326;
    case 0x102a832au: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a832a;
    case 0x102a8331u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8331;
    case 0x102a8334u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8334;
    case 0x102a8337u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8337;
    case 0x102a833eu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a833e;
    case 0x102a8358u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8358;
    case 0x102a836fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a836f;
    case 0x102a8386u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8386;
    case 0x102a8394u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a8394;
    default: break;
    }
E_102a8270:
    if ((int32_t)arg_0x8 <= (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x109aaaa8u)))
    {
        eax = in_eax;
        edx = (uint16_t)(XI_GLOBAL(uint32_t, 0x109aaaa8u));
        goto L_102a8394;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
    edx = (uint16_t)(XI_GLOBAL(uint32_t, 0x109aaaa8u));
    esi = arg_0x8;
E_102a828d:
    if ((uint16_t)ecx != 3u)
    {
        eax = arg_0x4;
        esi = esi - edx;
        goto L_102a82cc;
    }
    eax = arg_0x4;
    esi = esi - edx;
E_102a8299:
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (2));
L_102a82a4: ;
E_102a82a4:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)(ecx + (uint32_t)(int8_t)t1)));
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(edx + (uint32_t)(int8_t)t2)));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)(ebx + (uint32_t)(int8_t)t3)));
    if ((int32_t)(esi - 3u) > 0)
    {
        eax = eax + 3u;
        ecx = ecx + (uint32_t)(int8_t)t1;
        edx = edx + (uint32_t)(int8_t)t2;
        ebx = ebx + (uint32_t)(int8_t)t3;
        esi = esi - 3u;
        goto L_102a82a4;
    }
    eax = eax + 3u;
    edx = edx + (uint32_t)(int8_t)t2;
E_102a82c8:
    *out_edx = edx;
    return;
L_102a82cc: ;
E_102a82cc:
    if ((uint16_t)ecx != 4u)
    {
        ebx = in_ebx;
        goto L_102a832a;
    }
E_102a82d2:
    t4 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    arg_0x4 = (uint32_t)(t4);
    t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    arg_0x8 = (uint32_t)(t7);
    ecx = (uint32_t)(int8_t)t5;
    edx = (uint32_t)(int8_t)t6;
L_102a82e9: ;
E_102a82e9:
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    t10 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(ecx + (uint32_t)(int8_t)t8)));
    t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)(edx + (uint32_t)(int8_t)t9)));
    t12 = t10 + (uint32_t)(int8_t)t11;
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (7));
    arg_0x4 = (uint32_t)(t12);
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)t12));
    t14 = (uint32_t)(int8_t)t13 + arg_0x8;
    arg_0x8 = (uint32_t)(t14);
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)t14));
    if ((int32_t)(esi - 4u) > 0)
    {
        eax = eax + 4u;
        ecx = ecx + (uint32_t)(int8_t)t8;
        edx = edx + (uint32_t)(int8_t)t9;
        esi = esi - 4u;
        goto L_102a82e9;
    }
    eax = eax + 4u;
    edx = edx + (uint32_t)(int8_t)t9;
E_102a8326:
    *out_edx = edx;
    return;
L_102a832a: ;
E_102a832a:
    if (edx != 0u)
    {
        edi = edx;
E_102a8331:
        if (edi != 1u)
        {
            edi = edi - 1u;
E_102a8334:
            if (edi != 1u)
            {
E_102a8337:
                if ((int32_t)(edx - 4u) <= 0) goto L_102a8358;
                edi = edx - 4u;
L_102a833e: ;
E_102a833e:
                t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                t16 = xi_ld8(XI_PTR(unsigned char *, eax + (uint16_t)ecx));
                xi_st8(XI_PTR(unsigned char *, eax + (uint16_t)ecx), (uint8_t)((uint8_t)(t15 + t16)));
                if (edi != 1u)
                {
                    eax = eax + 1u;
                    ecx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
                    edx = (edx & 0xffffff00u) | t15;
                    ebx = (ebx & 0xffffff00u) | (uint8_t)(t15 + t16);
                    edi = edi - 1u;
                    goto L_102a833e;
                }
                eax = eax + 1u;
                ecx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
                edx = (edx & 0xffffff00u) | t15;
                ebx = (ebx & 0xffffff00u) | (uint8_t)(t15 + t16);
            }
L_102a8358: ;
E_102a8358:
            t17 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            t18 = xi_ld8(XI_PTR(unsigned char *, eax + (uint16_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax + (uint16_t)ecx), (uint8_t)((uint8_t)(t17 + t18)));
            eax = eax + 1u;
            ecx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
            edx = (edx & 0xffffff00u) | t17;
            ebx = (ebx & 0xffffff00u) | (uint8_t)(t17 + t18);
        }
E_102a836f:
        t19 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        t20 = xi_ld8(XI_PTR(unsigned char *, eax + (uint16_t)ecx));
        xi_st8(XI_PTR(unsigned char *, eax + (uint16_t)ecx), (uint8_t)((uint8_t)(t19 + t20)));
        eax = eax + 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
        ebx = (ebx & 0xffffff00u) | (uint8_t)(t19 + t20);
    }
E_102a8386:
    if ((int32_t)(esi - (uint16_t)ecx) > 0)
    {
        edx = (uint16_t)ecx;
        esi = esi - (uint16_t)ecx;
        goto L_102a832a;
    }
    edx = (uint16_t)ecx;
L_102a8394: ;
E_102a8394:
    *out_edx = edx;
    return;
}
