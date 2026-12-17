/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d22d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkChangeDebugByStr_FPc_native_101d22d0.h"
#include "CTsZoneMap_Render_shared_step_101d2260.h"
#include "free_strcmpi_10314060_10314060.h"

void YkChangeDebugByStr_FPc_native(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x10358130u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
      if (iVar1 == 0) {
        uVar2 = 1;
        uVar3 = 0;
      }
      else {
        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb60u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
        if (iVar1 == 0) {
          uVar2 = 4;
          uVar3 = 0;
        }
        else {
          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb54u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
          if (iVar1 == 0) {
            uVar2 = 2;
            uVar3 = 0;
          }
          else {
            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb4c, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
            if (iVar1 == 0) {
              uVar2 = 8;
              uVar3 = 0;
            }
            else {
              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb40u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
              if (iVar1 == 0) {
                uVar2 = 0x10;
                uVar3 = 0;
              }
              else {
                iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb34u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                if (iVar1 == 0) {
                  uVar2 = 0x20;
                  uVar3 = 0;
                }
                else {
                  iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb28u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                  if (iVar1 == 0) {
                    uVar2 = 0x40;
                    uVar3 = 0;
                  }
                  else {
                    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb24, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                    if (iVar1 == 0) {
                      uVar2 = 0x80;
                      uVar3 = 0;
                    }
                    else {
                      iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb18u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                      if (iVar1 == 0) {
                        uVar2 = 0x100;
                        uVar3 = 0;
                      }
                      else {
                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb10u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                        if (iVar1 == 0) {
                          uVar2 = 0x200;
                          uVar3 = 0;
                        }
                        else {
                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb08u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                          if (iVar1 == 0) {
                            uVar2 = 0x400;
                            uVar3 = 0;
                          }
                          else {
                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eb00u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                            if (iVar1 == 0) {
                              uVar2 = 0x2000;
                              uVar3 = 0;
                            }
                            else {
                              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eaf0u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                              if (iVar1 == 0) {
                                uVar2 = 0x800;
                                uVar3 = 0;
                              }
                              else {
                                iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eae4u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                if (iVar1 == 0) {
                                  uVar2 = 0x1000;
                                  uVar3 = 0;
                                }
                                else {
                                  iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eadcu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                  if (iVar1 == 0) {
                                    uVar2 = 0x4000;
                                    uVar3 = 0;
                                  }
                                  else {
                                    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ead4u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                    if (iVar1 == 0) {
                                      uVar2 = 0x8000;
                                      uVar3 = 0;
                                    }
                                    else {
                                      iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eaccu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                      if (iVar1 == 0) {
                                        uVar2 = 0x10000;
                                        uVar3 = 0;
                                      }
                                      else {
                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eac0u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                        if (iVar1 == 0) {
                                          uVar2 = 0x20000;
                                          uVar3 = 0;
                                        }
                                        else {
                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eab8, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                          if (iVar1 == 0) {
                                            uVar2 = 0x40000;
                                            uVar3 = 0;
                                          }
                                          else {
                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eab0u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                            if (iVar1 == 0) {
                                              uVar2 = 0x80000;
                                              uVar3 = 0;
                                            }
                                            else {
                                              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eaa8u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                              if (iVar1 == 0) {
                                                uVar2 = 0x100000;
                                                uVar3 = 0;
                                              }
                                              else {
                                                iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037eaa0u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x200000;
                                                  uVar3 = 0;
                                                }
                                                else {
                                                  iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea94u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x400000;
                                                    uVar3 = 0;
                                                  }
                                                  else {
                                                    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea8c, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x800000;
                                                      uVar3 = 0;
                                                    }
                                                    else {
                                                      iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea7cu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x1000000;
                                                        uVar3 = 0;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea70u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x2000000;
                                                          uVar3 = 0;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea60u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x4000000;
                                                        uVar3 = 0;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea58u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx)
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x80000000;
                                                          uVar3 = 0;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea54u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x8000000;
                                                            uVar3 = 0;
                                                          }
                                                          else {
                                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea50, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x10000000;
                                                              uVar3 = 0;
                                                            }
                                                            else {
                                                              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea44u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x20000000;
                                                        uVar3 = 0;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea40, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x40000000;
                                                          uVar3 = 0;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea38, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                          if (iVar1 == 0) {
                                                            uVar3 = 1;
                                                          }
                                                          else {
                                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea2cu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 2;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea20u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 4;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea18u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx)
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar3 = 8;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037ea08u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x10;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9fcu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x20;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9f4, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x40;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9ecu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x80;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9dcu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x100;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9d0u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x400;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9c8u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x200;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9c4, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                          if (iVar1 == 0) {
                                                            uVar3 = 0x1000;
                                                          }
                                                          else {
                                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9b8u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x2000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9b0u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx)
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x4000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e9a4u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x8000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e998u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x10000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e990u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x20000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e984u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x40000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e978u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x80000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e96cu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x100000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e960u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x200000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e954u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x400000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e948u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x800000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e93cu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x1000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e92cu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x2000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e920u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x4000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e914u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x8000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e90cu, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x10000000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e900u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x20000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, in_ecx), param_1, 0x1037e8f4u, in_eax, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_edx);
                                                      if (iVar1 != 0) {
                                                        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
                                                      }
                                                      uVar3 = 0x40000000;
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      uVar2 = 0;
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      (CTsZoneMap_Render_shared_step(uVar2, uVar3), 0u);
      XI_GLOBAL(uint32_t, 0x10663190u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
