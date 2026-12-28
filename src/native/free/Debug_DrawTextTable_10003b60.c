/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Debug_DrawTextTable_10003b60.h"
#include "debug_draw_error_overlay_10003d70.h"

void Debug_DrawTextTable(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t ebp;
    uint32_t ebx;
    uint32_t edx = (*out_edx);
    uint32_t esi;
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
    case 0x10003b7du: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003b7d;
    case 0x10003b93u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003b93;
    case 0x10003ba8u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003ba8;
    case 0x10003bbeu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003bbe;
    case 0x10003bd4u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003bd4;
    case 0x10003beau: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003bea;
    case 0x10003c01u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c01;
    case 0x10003c18u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c18;
    case 0x10003c2fu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c2f;
    case 0x10003c45u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c45;
    case 0x10003c5cu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c5c;
    case 0x10003c73u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c73;
    case 0x10003c89u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003c89;
    case 0x10003ca0u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003ca0;
    case 0x10003cb8u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003cb8;
    case 0x10003cd0u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003cd0;
    case 0x10003cd8u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003cd8;
    case 0x10003ce2u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003ce2;
    case 0x10003d00u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003d00;
    case 0x10003d1fu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003d1f;
    case 0x10003d35u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003d35;
    case 0x10003d4au: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003d4a;
    case 0x10003d60u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10003d60;
    default: break;
    }
E_10003b60:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t1), 0x1cu, 0u);
E_10003b7d:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0x19u, 5u);
E_10003b93:
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0x18u, 0u);
E_10003ba8:
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 0x1bu, 1u);
E_10003bbe:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0x13u, 5u);
E_10003bd4:
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0x14u, 6u);
E_10003bea:
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 0x10u, 2u);
E_10003c01:
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0u, 0x11u, 2u);
E_10003c18:
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 1u, 5u);
E_10003c2f:
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0u, 2u, 0u);
E_10003c45:
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t11), 0u, 3u, 2u);
E_10003c5c:
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 4u, 5u);
E_10003c73:
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0u, 5u, 0u);
E_10003c89:
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0u, 6u, 2u);
E_10003ca0:
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 1u, 1u, 1u);
E_10003cb8:
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 1u, 4u, 1u);
E_10003cd0:
    ebx = 0u;
    ebp = 0u;
    esi = 0u;
    loc_4 = 0u;
L_10003cd8: ;
E_10003cd8:
    t17 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(self + (12)) + 4u));
    if (t17 != 0xffffffffu)
    {
E_10003ce2:
        t18 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(self + (24))));
        t19 = ebp + xi_ld32(self + (20));
        t20 = loc_4 + xi_ld32(self + (16));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        (debug_draw_error_overlay((uint32_t)(uintptr_t)(self), t20, t19, t18, 0u, 0u, 0u, ebp, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, ebp, ebx, 0u, esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    }
E_10003d00:
    if ((int32_t)(esi + 8u) < 18432)
    {
        ebx = ebx + 4u;
        ebp = ebp + 0x400u;
        esi = esi + 8u;
        loc_4 = loc_4 + 0x10u;
        goto L_10003cd8;
    }
    loc_4 = loc_4 + 0x10u;
E_10003d1f:
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t21), 0x1bu, 0u);
    t23 = (*out_edx);
    edx = t23;
E_10003d35:
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0xeu, 1u);
E_10003d4a:
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 7u, 1u);
E_10003d60:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
