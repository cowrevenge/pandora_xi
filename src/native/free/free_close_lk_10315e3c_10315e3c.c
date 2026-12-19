/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315e3c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_close_lk_10315e3c_10315e3c.h"

uint32_t free_close_lk_10315e3c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    ;
    switch (pnx_entry)
    {
    case 0x10315e4eu: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e4e;
    case 0x10315e53u: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e53;
    case 0x10315e58u: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e58;
    case 0x10315e6eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e6e;
    case 0x10315e80u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e80;
    case 0x10315e8au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e8a;
    case 0x10315e8cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315e8c;
    case 0x10315eaeu: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315eae;
    case 0x10315ebau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315eba;
    case 0x10315ebcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315ebc;
    default: break;
    }
E_10315e3c:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall(0x10320c66u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t2 = machine_edx;
    if (t1 == 0xffffffffu)
    {
        eax = t1;
        ecx = arg1;
        edx = t2;
        goto L_10315e8a;
    }
    eax = t1;
    edx = t2;
E_10315e4e:
    if (arg1 == 1u) goto L_10315e58;
E_10315e53:
    if (arg1 != 2u)
    {
        ecx = arg1;
        goto L_10315e6e;
    }
L_10315e58: ;
E_10315e58:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall(0x10320c66u, 0x0u, 0u, 0u, 0u, 1u, 2u);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t6 = pnx_gcall(0x10320c66u, 0x0u, 0u, 0u, 0u, 1u, 1u);
    t7 = machine_edx;
    if (t6 == t3)
    {
        eax = t6;
        ecx = 2u;
        edx = t7;
        goto L_10315e8a;
    }
    eax = t6;
    ecx = 2u;
    edx = t7;
L_10315e6e: ;
E_10315e6e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t8 = pnx_gcall(0x10320c66u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t9 = machine_edx;
    *out_ecx = arg1;
    *out_edx = t9;
    t10 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));   /* kernel32.dll!CloseHandle */
    t11 = in_ecx;
    t12 = machine_edx;
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_10315e8a;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_10315e80:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t14 = in_ecx;
    t15 = machine_edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
L_10315e8c: ;
E_10315e8c:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10320be7u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t16 = machine_edx;
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    xi_st8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + t17 + 4u), (uint8_t)(0u));
    if (edi == 0u)
    {
        edx = t16;
E_10315eba:
        eax = 0u;
    }
    else
    {
        eax = t17;
        edx = t16;
E_10315eae:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t18 = pnx_gcall(0x10319c16u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t19 = machine_edx;
        eax = 0xffffffffu;
        edx = t19;
    }
E_10315ebc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10315e8a: ;
E_10315e8a:
    edi = 0u;
    goto L_10315e8c;
    return eax;
}
