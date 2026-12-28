/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022dc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mission_log_open_by_name_1022dc70.h"
#include "menu_miss00_fn_1022dad0_1022dad0.h"

uint32_t mission_log_open_by_name(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    edi = 0u;
L_1022dc7c: ;
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10386984u + edi));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_miss00_fn_1022dad0(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1022dcca;
    }
    ecx = t3;
    edx = t4;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1066833cu + edi * 4u)) == 0u) goto L_1022dcca;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x1066833cu + edi * 4u));
    eax = arg1;
L_1022dc9d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1022dcc1;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_1022dcbd;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1022dcc1;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1022dc9d;
    }
L_1022dcbd: ;
    eax = 0u;
L_1022dcc6: ;
    if (eax == 0u) goto L_1022dce1;
L_1022dcca: ;
    if ((int32_t)(edi + 1u) < 15)
    {
        edi = edi + 1u;
        goto L_1022dc7c;
    }
    t5 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1047fe8eu));
    xi_st32(XI_PTR(unsigned char *, edx) + (112), (uint32_t)(t5));
    return (uint32_t)(eax);
L_1022dcc1: ;
    eax = -cf + 1u - cf;
    goto L_1022dcc6;
L_1022dce1: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (112), (uint32_t)(edi));
    return (uint32_t)(eax);
}
