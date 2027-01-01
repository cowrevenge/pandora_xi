/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018dba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_setRecvPerson_1018dba0.h"

void FsAcquaintanceContainer_setRecvPerson(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x1018dbb6u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbb6;
    case 0x1018dbbcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbbc;
    case 0x1018dbc2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbc2;
    case 0x1018dbcau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbca;
    case 0x1018dbceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbce;
    case 0x1018dbd8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbd8;
    case 0x1018dbe2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbe2;
    case 0x1018dbe6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbe6;
    case 0x1018dbebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbeb;
    case 0x1018dbefu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbef;
    case 0x1018dbf7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbf7;
    case 0x1018dbfbu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbfb;
    case 0x1018dbffu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dbff;
    case 0x1018dc13u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc13;
    case 0x1018dc1cu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc1c;
    case 0x1018dc1eu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc1e;
    case 0x1018dc22u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc22;
    case 0x1018dc30u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc30;
    case 0x1018dc37u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc37;
    case 0x1018dc41u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc41;
    case 0x1018dc47u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018dc47;
    case 0x1018dc57u: eax = machine_eax; ecx = in_ecx; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1018dc57;
    case 0x1018dc61u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; cf = in_cf; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1018dc61;
    default: break;
    }

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19eu)) <= 0)
    {
        eax = in_eax;
        ebp = 0u;
        edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19eu));
    }
    else
    {
        edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19eu));
    E_1018dbb6: ;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebx = (uint32_t)(uintptr_t)(self) + 0x11eu;
        ebp = 0u;
L_1018dbbc: ;
    E_1018dbbc: ;
        eax = ebx;
        esi = arg1;
L_1018dbc2: ;
    E_1018dbc2: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, esi)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
            cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, esi));
            goto L_1018dbe6;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    E_1018dbca: ;
        if ((uint8_t)edx == 0u) goto L_1018dbe2;
    E_1018dbce: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
            cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
            goto L_1018dbe6;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    E_1018dbd8: ;
        if ((uint8_t)edx != 0u)
        {
            eax = eax + 2u;
            esi = esi + 2u;
            goto L_1018dbc2;
        }
L_1018dbe2: ;
    E_1018dbe2: ;
        eax = 0u;
L_1018dbeb: ;
    E_1018dbeb: ;
        if (eax == 0u) goto L_1018dbf7;
    E_1018dbef: ;
        if ((int32_t)(ebp + 1u) < (int32_t)edi)
        {
            ebx = ebx + 0x10u;
            ebp = ebp + 1u;
            goto L_1018dbbc;
        }
        ebp = ebp + 1u;
L_1018dbf7: ;
    E_1018dbf7: ;
    }
    E_1018dbfb: ;
    if (ebp != edi)
    {
    E_1018dc1c: ;
        edx = ebp;
    }
    else
    {
    E_1018dbff: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19eu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19eu), (uint8_t)((uint8_t)(t1 + 1u)));
        if ((int8_t)(t1 + 1u) < 8)
        {
            edx = edi;
        }
        else
        {
            edx = edi;
    E_1018dc13: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19eu), (uint8_t)(7u));
        }
    }
    E_1018dc1e: ;
    if ((int32_t)edx > 0)
    {
    E_1018dc22: ;
        ebx = edx;
        edi = edx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x10eu;
L_1018dc30: ;
    E_1018dc30: ;
        eax = edi;
L_1018dc37: ;
    E_1018dc37: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, eax + 0x10u), (uint8_t)((uint8_t)t2));
        if ((uint8_t)t2 != 0u)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t2;
            goto L_1018dc37;
        }
        edx = (edx & 0xffffff00u) | t2;
    E_1018dc41: ;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = edi - 0x10u;
            goto L_1018dc30;
        }
    }
    E_1018dc47: ;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(self);
L_1018dc57: ;
    E_1018dc57: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 0x11eu), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_1018dc57;
    }
    E_1018dc61: ;
    return;
L_1018dbe6: ;
    E_1018dbe6: ;
    eax = -cf + 1u - cf;
    goto L_1018dbeb;
    return;
}
