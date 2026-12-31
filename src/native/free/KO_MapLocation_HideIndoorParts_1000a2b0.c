/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_HideIndoorParts_1000a2b0.h"

uint32_t KO_MapLocation_HideIndoorParts(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1000a2c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000a2c4;
    case 0x1000a2d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000a2d1;
    case 0x1000a2deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1000a2de;
    case 0x1000a2f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1000a2f9;
    case 0x1000a303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1000a303;
    case 0x1000a305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000a305;
    case 0x1000a30du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000a30d;
    case 0x1000a31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000a31d;
    case 0x1000a320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000a320;
    case 0x1000a337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1000a337;
    case 0x1000a356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000a356;
    default: break;
    }
E_1000a2b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = xi_ld8(self + (344));
    xi_st8(self + (344), (uint8_t)((uint8_t)(t1 - 1u)));
    if ((uint8_t)(t1 - 1u) == 0u)
    {
E_1000a320:
        t9 = xi_ld32(self + (148));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
        t10 = xi_ld32(self + (144));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
        t11 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)))), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));
        edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)(t1 - 1u);
E_1000a2c4:
        if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 4u + 0x10u)) == 0u)
        {
            eax = (uint8_t)eax;
E_1000a305:
            if (xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x30u)) == 0u)
            {
                edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                loc_8 = in_esi;
            }
            else
            {
                edx = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x30u));
E_1000a30d:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
                t7 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x70u));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edx));
                t8 = xi_ld32(self + (12));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
                pnx_esp = pnx_sp0_src - 0xcu;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t7));
E_1000a31d:
                edi = xi_ld32(pnx_sp0 + (-12));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 4u + 0x10u));
E_1000a2d1:
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
E_1000a2de:
            t2 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 4u + 0x70u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
            t3 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
            t4 = xi_ld32(self + (12));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
            *out_edx = t3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)))), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2));
            t5 = (*out_edx);
            edx = t5;
E_1000a2f9:
            t6 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6));
E_1000a303:
            edi = in_edi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_1000a337:
    t12 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0x98u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
    t13 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1000a356:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
