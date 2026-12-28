/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319505.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_filbuf_10319505_10319505.h"
#include "free_getbuf_10323b8a_10323b8a.h"
#include "free_read_103195e1_103195e1.h"

uint32_t free_filbuf_10319505(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x10319515u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319515;
    case 0x1031951du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031951d;
    case 0x10319521u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319521;
    case 0x1031952bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031952b;
    case 0x10319536u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319536;
    case 0x1031953fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031953f;
    case 0x10319544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319544;
    case 0x1031955cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031955c;
    case 0x10319561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319561;
    case 0x10319569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319569;
    case 0x10319572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319572;
    case 0x10319589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10319589;
    case 0x1031958eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031958e;
    case 0x1031959au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031959a;
    case 0x103195a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195a0;
    case 0x103195a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195a9;
    case 0x103195b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195b1;
    case 0x103195b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195b6;
    case 0x103195bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195bd;
    case 0x103195cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195cb;
    case 0x103195dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103195dc;
    default: break;
    }
E_10319505:
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x83u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = in_edx;
        goto L_103195dc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10319515:
    if ((eax & 0x40u) != 0u)
    {
        edx = in_edx;
        goto L_103195dc;
    }
E_1031951d:
    if ((eax & 2u) == 0u) goto L_1031952b;
E_10319521:
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 0x20u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t1));
    eax = t1;
    edx = in_edx;
L_103195dc: ;
E_103195dc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1031952b: ;
E_1031952b:
    t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t2));
    if ((((eax & 0xffffff00u) | (uint8_t)(eax | 1u)) & 0x10cu) != 0u)
    {
E_1031953f:
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
        eax = t5;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t2;
E_10319536:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t3 = (free_getbuf_10323b8a(arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        ecx = arg1;
        edx = t4;
    }
E_10319544:
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = free_read_103195e1(XI_CAST(unsigned char *, ecx), t8, t7, t6, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t9));
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_103195cb;
    }
    eax = t9;
    edx = t10;
E_1031955c:
    if (eax == 0xffffffffu) goto L_103195cb;
E_10319561:
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x82u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10319569:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xffffffffu)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10319589:
            edi = 0x103d2c10u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10319572:
            edi = (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u));
            ecx = (ecx & 0x1fu) * 9u;
        }
E_1031958e:
        if ((xi_ld8(XI_PTR(unsigned char *, edi) + (4)) & 0x82u) == 0x82u)
        {
E_1031959a:
            t11 = (edx & 0xffff00ffu) | (uint32_t)(uint8_t)(edx >> 8u | 0x20u) << 8u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t11));
            edx = t11;
        }
    }
E_103195a0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0x200u)
    {
E_103195a9:
        if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 8u) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_103195b1:
            if ((ecx >> 8u & 4u) == 0u)
            {
E_103195b6:
                xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x1000u));
            }
        }
    }
E_103195bd:
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax - 1u));
    t13 = xi_ld8(XI_PTR(unsigned char *, t12) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t12 + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return t13;
L_103195cb: ;
E_103195cb:
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) | (-(eax != 0u) & 0x10u) + 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    eax = (-(eax != 0u) & 0x10u) + 0x10u;
    goto L_103195dc;
    return eax;
}
