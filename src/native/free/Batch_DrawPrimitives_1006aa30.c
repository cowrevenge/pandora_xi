/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006aa30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Batch_DrawPrimitives_1006aa30.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"

uint32_t Batch_DrawPrimitives(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    case 0x1006aa48u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006aa48;
    case 0x1006aa51u: edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006aa51;
    case 0x1006aab8u: edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006aab8;
    case 0x1006aabfu: edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006aabf;
    case 0x1006ab07u: edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006ab07;
    default: break;
    }
E_1006aa30:
    if (xi_ld32(self + (24)) == 0u)
    {
        edx = in_edx;
        ebp = 0u;
        loc_4 = 0u;
    }
    else
    {
E_1006aa48:
        if ((int32_t)xi_ld32(self + (12)) <= 0)
        {
            edx = in_edx;
            ebp = 0u;
            loc_4 = 0u;
            goto L_1006aab8;
        }
        edi = 0u;
        loc_4 = 0u;
L_1006aa51: ;
E_1006aa51:
        t1 = xi_ld32(self + (32));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (3772));
        t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t4 = (*out_ecx);
        t5 = xi_ld32(self + (32));
        *out_eax = t5;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (3772));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (3772));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (3772))) + (0));
        t8 = (Gfx_CalcFVFStride(t5, &pnx_callee_eax), 0u);
        t9 = (*out_edx);
        t10 = xi_ld32(self + (4));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9), 0u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t8));
        t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi * 2u + xi_ld32(self + (24)))) - 2u;
        *out_ebx = arg1;
        KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, arg1) + (3528))), 5u, loc_4, t11, ebp, 0u, edi, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t12 = loc_4 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi * 2u + xi_ld32(self + (24))));
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (12)))
        {
            edi = edi + 1u;
            loc_4 = t12;
            goto L_1006aa51;
        }
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi * 2u + xi_ld32(self + (24))));
        ebp = t12;
        loc_4 = t12;
    }
L_1006aab8: ;
E_1006aab8:
    if (xi_ld32(self + (8)) != 0u)
    {
E_1006aabf:
        t13 = xi_ld32(self + (32));
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (3772));
        t15 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13));
        t16 = (*out_ecx);
        t17 = xi_ld32(self + (32));
        *out_eax = t17;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (3772));
        t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (3772));
        t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (3772))) + (0));
        t20 = (Gfx_CalcFVFStride(t17, &pnx_callee_eax), 0u);
        t21 = (*out_edx);
        t22 = xi_ld32(self + (8));
        t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), 0u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t20));
        t24 = xi_ld32(self + (20));
        *out_ebx = arg1;
        *out_edx = t24;
        KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, arg1) + (3528))), 4u, 0u, t24, ebp, 0u, edi, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        edx = t25;
    }
E_1006ab07:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp + xi_ld32(self + (20));
    return 0u;
}
