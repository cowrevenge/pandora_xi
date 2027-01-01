/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102db081.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_Initialize_102db081.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXImage_Initialize(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102db08bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db08b;
    case 0x102db091u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db091;
    case 0x102db097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db097;
    case 0x102db098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db098;
    case 0x102db09fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db09f;
    case 0x102db0a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0a5;
    case 0x102db0abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0ab;
    case 0x102db0acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0ac;
    case 0x102db0e6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0e6;
    case 0x102db0edu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0ed;
    case 0x102db0f4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0f4;
    case 0x102db0fbu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db0fb;
    case 0x102db102u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db102;
    case 0x102db109u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db109;
    case 0x102db110u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db110;
    case 0x102db115u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db115;
    case 0x102db11cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102db11c;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_102db08b: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        if (t1 == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
    E_102db091: ;
            operator_delete(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
            t2 = (*out_edx);
            edx = t2;
            loc_8 = eax;
    E_102db097: ;
            ecx = loc_8;
        }
    }
    E_102db098: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_102db09f: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        if (t3 != 0u)
        {
    E_102db0a5: ;
            operator_delete(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
            loc_8 = eax;
    E_102db0ab: ;
        }
    }
    E_102db0ac: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t5));
    esi = arg1 + 0x28u;
    edi = (uint32_t)(uintptr_t)(self) + 0x18u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t7));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0x31545844u) goto L_102db115;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    E_102db0e6: ;
    if (eax == 0x32545844u) goto L_102db115;
    E_102db0ed: ;
    if (eax == 0x32595559u) goto L_102db110;
    E_102db0f4: ;
    if (eax == 0x33545844u) goto L_102db115;
    E_102db0fb: ;
    if (eax == 0x34545844u) goto L_102db115;
    E_102db102: ;
    if (eax == 0x35545844u) goto L_102db115;
    E_102db109: ;
    if (eax != 0x59565955u) goto L_102db11c;
L_102db110: ;
    E_102db110: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t8 & 0xfffffffeu));
L_102db11c: ;
    E_102db11c: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t12 - t13));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t16));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102db115: ;
    E_102db115: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t9 & 0xfffffffcu));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t10 & 0xfffffffcu));
    goto L_102db11c;
    return 0u;
}
