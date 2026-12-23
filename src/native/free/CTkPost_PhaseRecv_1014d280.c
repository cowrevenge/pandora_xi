/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseRecv_1014d280.h"
#include "SendReqPost_recv_100f7da0.h"

void CTkPost_PhaseRecv(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182812)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
        goto L_1014d2e0;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182812));
    eax = eax + 0x2ca24u;
    esi = 0u;
L_1014d29c: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1014d2ac;
    if ((int32_t)(esi + 1u) < 8)
    {
        eax = eax + 0x48u;
        esi = esi + 1u;
        goto L_1014d29c;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_1014d2e0: ;
    t4 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t4) + (93), (uint8_t)(0u));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    if ((uint8_t)ecx == 0u) goto L_1014d303;
    xi_st32(self + (20), (uint32_t)(0x13u));
    return;
L_1014d2ac: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SendReqPost_recv(1u, esi, 0xffffffffu, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    t2 = (*out_ecx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = t1;
        t3 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t3) + (93), (uint8_t)(1u));
        xi_st32(self + (24), (uint32_t)(esi));
        xi_st32(self + (28), (uint32_t)(0x12cu));
        xi_st32(self + (20), (uint32_t)(4u));
        eax = (eax & 0xffffff00u) | 1u;
        ecx = t3;
    }
    if ((uint8_t)eax != 0u) goto L_1014d30a;
    ecx = (ecx & 0xffffff00u) | 1u;
    goto L_1014d2e0;
L_1014d303: ;
    xi_st32(self + (20), (uint32_t)(5u));
L_1014d30a: ;
    return;
}
