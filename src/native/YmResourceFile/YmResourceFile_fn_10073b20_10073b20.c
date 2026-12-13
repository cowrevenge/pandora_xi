/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "CMoResource_Destroy_100721f0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResourceFile_fn_10073b20(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10073b32u: ecx = in_ecx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b32;
    case 0x10073b3cu: eax = in_eax; ecx = in_ecx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b3c;
    case 0x10073b49u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b49;
    case 0x10073b50u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b50;
    case 0x10073b54u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b54;
    case 0x10073b56u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b56;
    case 0x10073b5au: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b5a;
    case 0x10073b5bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10073b5b;
    case 0x10073b62u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10073b62;
    case 0x10073b66u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10073b66;
    case 0x10073b68u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10073b68;
    case 0x10073b73u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10073b73;
    case 0x10073b74u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b74;
    case 0x10073b76u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b76;
    case 0x10073b7bu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10073b7b;
    default: break;
    }
E_10073b20:
    if ((xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24)) & 0x7fffu) != 0u)
    {
        eax = arg1;
        edx = 0x7fffu;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_10073b32:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (26)) >> 2u & 1u)
        {
            eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (26)) >> 2u;
            edx = 0x7fffu;
            goto L_10073b76;
        }
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (26)) >> 2u;
E_10073b3c:
        *out_eax = eax;
        *out_edx = 0x7fffu;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (YmResource_YmResource_GetRootParent(ecx, &pnx_callee_eax), 0u);
        t2 = in_edx;
        if ((xi_ld16(XI_PTR(unsigned char *, t1) + (24)) & (uint16_t)t2) != 0u)
        {
            eax = t1;
            edx = t2;
            goto L_10073b7b;
        }
        edx = t2;
        edi = t1;
E_10073b49:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_10073b54:
            ecx = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_10073b50:
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10073b56:
        if (ecx != 0u)
        {
E_10073b5a:
L_10073b5b: ;
E_10073b5b:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_10073b66:
                esi = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_10073b62:
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_10073b68:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t3 = (CMoResource_Destroy(XI_CAST(unsigned char *, ecx), eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t4 = in_edx;
            if (esi != 0u)
            {
                ecx = esi;
                edx = t4;
                goto L_10073b5b;
            }
            eax = t3;
            edx = t4;
E_10073b73: ;
        }
E_10073b74:
        ecx = edi;
L_10073b76: ;
E_10073b76:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t5 = (CMoResource_Destroy(XI_CAST(unsigned char *, ecx), eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t6 = in_edx;
        eax = t5;
        edx = t6;
    }
L_10073b7b: ;
E_10073b7b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
