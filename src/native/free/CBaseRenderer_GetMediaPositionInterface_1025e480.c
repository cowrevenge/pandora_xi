/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_GetMediaPositionInterface_1025e480.h"
#include "Allocator_Generic_10311bfb.h"
#include "CRendererPosPassThru_ctor_10267ab0.h"

uint32_t CBaseRenderer_GetMediaPositionInterface(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025e4bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, machine_edi - 0xc4u); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025e4bb;
    case 0x1025e4d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025e4d3;
    case 0x1025e4f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e4f1;
    case 0x1025e4fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e4fd;
    case 0x1025e502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e502;
    case 0x1025e504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e504;
    case 0x1025e518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e518;
    case 0x1025e51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e51a;
    case 0x1025e526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi - 0xc4u); goto E_1025e526;
    case 0x1025e546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e546;
    case 0x1025e54cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e54c;
    case 0x1025e57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025e57a;
    case 0x1025e58bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi - 0xc4u); goto E_1025e58b;
    default: break;
    }
E_1025e480:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103275f3u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (80)) == 0u)
    {
        eax = xi_ld32(self + (80));
        ecx = t2;
        edx = t3;
        goto L_1025e4d3;
    }
    eax = xi_ld32(self + (80));
E_1025e4bb:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax + 8u));
    *out_eax = eax + 8u;
    *out_edx = arg1;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(eax + 8u), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    ebp = in_ebp;
L_1025e58b: ;
E_1025e58b:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t36 = (*out_edx);
    t37 = xi_ld32(pnx_sp0 + (-12));
    t38 = xi_ld32(pnx_sp0 + (-28));
    t39 = xi_ld32(pnx_sp0 + (-32));
    t40 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t37));
    *out_ebx = t38;
    *out_esi = t39;
    *out_edi = t40;
    *out_ebp = ebp;
    *out_edx = t36;
    return eax;
L_1025e4d3: ;
E_1025e4d3:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x20u;
    t8 = Allocator_Generic(0x50u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
E_1025e518:
        eax = 0u;
    }
    else
    {
        edx = t10;
        ebp = t8;
E_1025e4f1:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t11 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x28u;
    t12 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
        t13 = (*out_edx);
        if (t12 == 0u)
        {
            edx = t13;
E_1025e502:
            ecx = 0u;
        }
        else
        {
            eax = t12;
            edx = t13;
E_1025e4fd:
            ecx = eax + 0xcu;
        }
E_1025e504:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        t14 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        *out_eax = t14;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t15 = CRendererPosPassThru_ctor(XI_CAST(unsigned char *, ebp), 0u, t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ecx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
E_1025e51a:
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    xi_st32(self + (80), (uint32_t)(eax));
    if (eax != 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-40));
        goto L_1025e546;
    }
    ebp = xi_ld32(pnx_sp0 + (-40));
E_1025e526:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t18 = (*out_edx);
    t19 = xi_ld32(pnx_sp0 + (-12));
    t20 = xi_ld32(pnx_sp0 + (-28));
    t21 = xi_ld32(pnx_sp0 + (-32));
    t22 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_ebx = t20;
    *out_esi = t21;
    *out_edi = t22;
    *out_ebp = ebp;
    *out_edx = t18;
    return 0x8007000eu;
L_1025e546: ;
E_1025e546:
    if ((int32_t)xi_ld32(pnx_sp0 + (-24)) >= 0) goto L_1025e57a;
E_1025e54c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax + 8u), 1u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(self + (80), (uint32_t)(0u));
    *out_edx = t26;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t27 = (*out_edx);
    t28 = xi_ld32(pnx_sp0 + (-12));
    t29 = xi_ld32(pnx_sp0 + (-28));
    t30 = xi_ld32(pnx_sp0 + (-32));
    t31 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t28));
    *out_ebx = t29;
    *out_esi = t30;
    *out_edi = t31;
    *out_ebp = ebp;
    *out_edx = t27;
    return 0x80004002u;
L_1025e57a: ;
E_1025e57a:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = xi_ld32(self + (0));
    *out_edx = arg1;
    t32 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t33 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2)));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
    goto L_1025e58b;
    return eax;
}
