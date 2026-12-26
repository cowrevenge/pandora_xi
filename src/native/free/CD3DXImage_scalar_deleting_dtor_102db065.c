/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102db065.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_scalar_deleting_dtor_102db065.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXImage_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    /* 102db068: call 0x102db00c
       The original leaves ecx = (uint32_t)(uintptr_t)(self) at this point.  The callee has no stack
       arguments and ends with a bare ret, so the caller pops nothing. */
    (CD3DXImage_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);

    /* 102db06d: test byte ptr [esp + 8], 1
       After the first call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) because of the initial push esi.
       Therefore [esp + 8] is the caller's stack argument at (uint32_t)(pnx_sp0_src + (uint32_t)(4)). */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* 102db074: push esi
           102db075: call 0x10311bf0
           102db07a: pop ecx

           The callee has one stack argument and ends with a bare ret, so the
           caller pops the argument.  The pop ecx restores ecx to esi. */
        operator_delete(esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = esi;
    }

    /* 102db07b: mov eax, esi
       edx is whatever the last executed call left in it. */
    *out_edx = (*out_edx);
    return esi;
    return 0u;
}
