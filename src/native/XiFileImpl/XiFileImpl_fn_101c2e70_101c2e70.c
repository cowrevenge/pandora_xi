/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_fn_101c2e70_101c2e70.h"
#include "XiFileImpl_XiFileImpl_parse_response_code_101c2ef9.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"
#include "fn_10312031_10312031.h"

uint32_t XiFileImpl_fn_101c2e70(uint32_t pnx_entry, struct XiFileImpl *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4d8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4c4;
    uint32_t t1;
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
    case 0x101c2e89u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); in_ebp = xi_ld32(pnx_sp0 + (-1224)); *out_ebp = xi_ld32(pnx_sp0 + (-1224)); goto E_101c2e89;
    case 0x101c2ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); goto E_101c2ea3;
    case 0x101c2ea8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); in_ebp = xi_ld32(pnx_sp0 + (-1224)); *out_ebp = xi_ld32(pnx_sp0 + (-1224)); goto E_101c2ea8;
    case 0x101c2ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); goto E_101c2ec1;
    case 0x101c2ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); goto E_101c2ec4;
    case 0x101c2ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); goto E_101c2ecb;
    case 0x101c2edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); goto E_101c2ede;
    case 0x101c2ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); loc_4c4 = xi_ld32(pnx_sp0 + (-1220)); goto E_101c2ee7;
    case 0x101c2eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101c2eee;
    case 0x100101c2ef9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebp); loc_4c4 = xi_ld32(pnx_sp0 + (-1220)); goto E_100101c2ef9;
    default: break;
    }
E_101c2e70:
    xi_st32(pnx_sp0 + (-1224), (uint32_t)(in_ebp));
    if ((self->field_0xd0) == 0u)
    {
E_101c2ea8:
        xi_st32(pnx_sp0 + (-1228), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
        xi_st32(pnx_sp0 + (-1232), (uint32_t)(0x1037cbb4u));
        xi_st32(pnx_sp0 + (-1236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-896))));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x1f4u;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4c8u);

        t3 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-896))), 0x1037cbb4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u), in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
E_101c2ec1: ;
    }
    else
    {
E_101c2e89:
        xi_st32(pnx_sp0 + (-1228), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
        xi_st32(pnx_sp0 + (-1232), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
        xi_st32(pnx_sp0 + (-1236), (uint32_t)(0x1037cbbcu));
        xi_st32(pnx_sp0 + (-1240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-896))));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0xd0u;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-896));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4c8u);

        t1 = fn_10312031((uint32_t)(pnx_sp0_src + (uint32_t)(-896)), XI_CAST(unsigned char *, 0x1037cbbcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u), 0u, edx, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_101c2ea3: ;
    }
E_101c2ec4:
    pnx_esp = pnx_sp0_src - 0x4c8u;

    (XiFileImpl_fileThreadStop(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    ecx = t5;
E_101c2ecb:
    xi_st32(pnx_sp0 + (-1228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1216))));
    xi_st32(pnx_sp0 + (-1232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-896))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-896));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1216));
    pnx_esp = pnx_sp0_src - 0x4c8u;

    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-896))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1216))));   /* kernel32.dll!FindFirstFileA */
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_101c2ede:
    xi_st32(pnx_sp0 + (-1220), (uint32_t)(eax));
    if (eax != 0xffffffffu)
    {
        loc_4c4 = eax;
        goto L_100101c2ef9;
    }
E_101c2ee7:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4c8u;

    t9 = (XiFileImpl_fileThreadResume(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t9;
E_101c2eee:
    *out_ebp = xi_ld32(pnx_sp0 + (-1224));
    return 0xffffffffu;
L_100101c2ef9: ;
E_100101c2ef9:
    xi_st32(pnx_sp0 + (-1220), (uint32_t)(loc_4c4));
    pnx_esp = pnx_sp0_src - 0x4c8u;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    return (XiFileImpl_XiFileImpl_parse_response_code(0u, 0u, 0u, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebp), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), *out_eax);
    return eax;
}
